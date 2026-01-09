# Obfuscation
## What is obfuscation?

Obfuscation is the practice of intentionally making something difficult to understand—usually code, data, or logic—without changing what it actually does.

It’s not encryption (which is meant to be reversed with a key). Obfuscation’s goal is to slow down analysis, hide intent, or raise the cost of reverse-engineering.

### When is obfuscation typically used?

Obfuscation is commonly used to:

- Hide protocol formats
- Protect software from reverse engineering
- Protect intellectual property and anti-tampering
- Secure sensitive data
- Evading antivirus
- Hiding malicious payloads/behaviors

### What obfuscation techniques are commonly used?

- Control flow obfuscation i.e. dead/fake branches with real instructions or computing `jmp` instead of direct addresses.
- Data obfuscation i.e. hiding constants, strings, and data semantics. 
- Instruction level obfuscation i.e. subsitution of instructions to increase entropy. `mov eax,0 -> xor eax, eax`
- Stripping symbols and metadata i.e. removes function names, debug symbols, etc.

## Why compiler optimizations automatically "obfuscate" the binary

Compilers will perform some level of obfuscation based on optimization algorithm. This isn't technically obfuscation from a data standpoint but it does make it harder to reverse engineer the code. This can sometimes lead to confusing disassembly when performing RE. Below are some optimization techniques that cause instruction "obfuscation"

Static Single Assignment (SSA) - ensures every variable is assigned exactly once AND refers to a single definition (https://www.geeksforgeeks.org/compiler-design/static-single-assignment-with-relevant-examples/).

Compiler inlininng - replaces function calls with actual code which eliminates the function call overhead.

Strength reduction i.e. shifting bits to optimize operations.

### Symbols and Debug information

One way that we can easily "obfuscate" a program is simply compile code without debugging information and symbols or strip them out after compilation.

Symbols are names associated with addresses i.e. function names,global variables, imported/exported symbols, entry points. They are found  in the `.symtab` and `.dynsym` sections. Stripping symbols removes the function names and global variable names.

```
printf → 0x401020
main   → 0x401080
errno  → 0x404030
```
<hr>

Debug information on the other hand is used to map machine code back to source code. They are found in the following sections:

```
.debug_info
.debug_line
.debug_abbrev
.debug_str
```

It contains:

- Source file names
- Line numbers
- Variable names
- Data types
- Struct layouts
- Stack frame descriptions

They serve different purposes as symbols are used by linkers, loaders, and tools VS debug information is only used by debuggers to explain the source-level code during debugging.

## Data obfuscation

When someone refers to obfuscation, they may mean an intentional transformation of data to enforce anti-analysis. These techniques are done within the program to purposely make data difficult to read. Without understanding the algorithm, it's difficult to understand how to decode it. However, there are some easy ways to identify the algorithm as well.

Examples include:

- XOR
- ROT13
- ROT47
- Base64

## The International Obfuscated C Code Contest

Another level of obfuscation is making source code difficult to read.

Every few years there's a competition for the most obfuscated C code. Watch this 8 minute video of the winner 2024 Prize in pentagrammatology, Dave Burton, explain his code.

Website: https://www.ioccc.org/index.html

Youtube Video: https://www.youtube.com/watch?v=PQGCfnVmmNA


# CyberChef

You can use Cyberchef to do some data analysis. You can build recipes to translate data into various formats. It also includes many common encoding/obfuscation techniques. There is an offline/stand-alone package you can download as well.

https://gchq.github.io/CyberChef/

# Exercise Instructions

For exercise-1, I sometimes use GDB Enhanced Features (GEF) in the images. GDB can be install on Ubuntu via `sudo apt install gdb`. You can look up how to install on other distributions if needed. After installing GDB, GEF is found here: https://hugsy.github.io/gef/#setup

For exercise-2, follow the instructions in the comments of `main.c`