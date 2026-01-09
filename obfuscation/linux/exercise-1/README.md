# Debugging stripped vs non-stripped binaries

For exercise-1 you will compile the 'main' and 'main-stripped' binaries then perform analysis on their differences and what information you can gather about the binaries.

Build your binaries:

1. Go to `exercise-1` directory and type `make`. This will build your two `main` and `main-stripped` binaries.
2. Run both binaries and notice they print "Hello World" five times.

## Check for symbols

Run `nm path_to_binary` on each of the generated binaries. 
- What displays for the non-stripped vs stripped binaries?
- See `obfuscation_exercise_1a.png`

## Check for debug information

Run `objdump -Waisl ./output/main path_to_binary` on each of the generated binaries. This command grabs the debug info from the info, line, abbrev, and str sections.
- Notice that the stripped version debug metadata removed.
- See `obfuscation_exercise_1b.png`

## Check GDB 

All of the following GDB sections are done in GDB environment.

1. Run `gdb path_to_binary` on each of your binaries.

### Check existing functions

1. Run `info functions`
    - Notice that the stripped version lacks commonly found functionality i.e. `_start` and `_init`
    - See `obfuscation_exercise_1c.png`

### Check existing global variables

1. Normally you would break at the start of the `main` or `_start` function, but since they are stripped you can start the program by running `starti` and it will immediately break at the entrypoint.
2. With the program stopped at entrypoint, run `info variables global*`
    - This will display the global variable `global_variable` in your main.c program.
    - Notice how they are stripped for one of the binaries.
    - See `obfuscation_exercise_1d.png` 

### Check your disassembly for 'main()'

Since you can't break at `main()` function for the stripped binary, you can find the relative memory location by looking at the memory address of the non-stripped binary.

1. Run `disass main` in your non-stripped binary. View your disassembly for the main function. You can set the breakpoint using `b main`. Find the address of the beginning of your `main` i.e. in the demo it's `0x401182`. 
2. Run `b *0x401182` in your stripped binary to set the same breakpoint as the non-stripped binary.
3. Then run both binaries using `run` or `r`. See `obfuscation_exercise_1e.png`.
    - Notice how adding debug info and symbols allows the non-stripped binary to also include source code.
    - Notice how the stripped binary's stack trace doesn't directly call `_start` or `main` but uses libc to determine the `main` function during execution.
4. While still running your binary, run `info locals`.
    - Notice how the non-stripped binaries can readily display local variables but they are removed on the stripped version.
    - See `obfuscation_exercise_1f.png`.

### Check for local functions

1. Run `info functions return*` in both versions of the binary.
    - Notice how the stripped version can't find the local function `return_zero()`
2. Run `info functions call_print*` in both versions of the binary.
    - The `call_print@plt` exists in both but the non-stripped version also contains `call_print`.
    - The @PLT (Procedure Linkage Table) entry tells the program to jump to the address stored in the global offset table and resolve it.
    - The non-PLT function is the actual implementation of `call_print`.
    - Takeaway is that sometimes stripping the binary doesn't remove all references to a function name. Especially if it's dynamically linked/resolved at runtime.
    - See `obfuscation_exercise_1g.png`.