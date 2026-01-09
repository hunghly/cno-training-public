/**
 * Instructions: You will need to complete all the TODOs to complete this task. You can implement some of the
 * socket code by using the wrapper calls in utils.c or just implement it directly in the 'main' function.
 *
 * The goal of this exercise is to create an obfuscator tool that performs XOR and ROT47 obfuscation.
 * Your program should take in two arguments: '-a' and '-f'.
 * '-a' - indicates obfuscation action
 * '-f' - is the target file or folder to obfuscate
 * Based on the action, you should obfuscate the target file or folder.
 *
 * There are test files you can test on.
 * - To generate the test files. Run `./generate-test-files.sh`
 * - Files are stored in `test-files` folder
 *
 * To complete this exercise, your XOR and ROT47 code should obfuscate and de-obfuscate the test files.
 * Furthermore, you should only read in 4096 bytes (MAX_IN_MEMORY_BUF) of data into memory at a time while processing.
 * See demo files for examples.
 *
 * Note: For XOR obfuscation, you will use the key '0xDEADBEEF' or any key that you choose.
 * Note: For both obfuscation techniques, the same operations will be used for encoding and decoding.
 * Note: Your code does not need to recursively obfuscate a directory. Just th first level is fine.
 */

#include <ctype.h>
#include <dirent.h>
#include <errno.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "../include/utils.h"

// TODO: Define your XOR key here. Provide support up to 32-bit key only.
#define XOR_KEY32 UINT32_C(0xDEADBEEF)

void usage(char* prog_name);

int main(int argc, char** argv) {

    if (argc < 3) {
        fprintf(stderr, "Not enough arguments\n");
        usage(argv[0]);
        exit(EXIT_FAILURE);
    }

    // TODO: Declare variables
    enum ObfuscationAction action = UNDEFINED;

    int opt = -1;
    // TODO: Parse arguments i.e. '-a', '-f' arguments
    // TODO: Validate arguments as needed
    while ((opt = getopt(argc, argv, "a:f:d")) != -1) {
        switch(opt) {
            case 'a':
                break;
            case 'f':
                break;
            case '?':
                printf("unknown option: %c\n", optopt);
                break;
        }
    }

    // TODO: Perform the obfuscation based on parameters
    switch (action) {
        case XOR:
            break;
        case ROT47:
            break;
        default:
            exit(EXIT_FAILURE);
            break;
    }

    exit(EXIT_SUCCESS);
}

void usage(char* prog_name) {
    fprintf(stderr, 
        "Usage: %s -a <XOR|ROT47> -f <path_to-file|path_to_folder>\n"
        "Commands:\n"
        "\t-a, required\t\tObfuscation action [XOR|ROT47]\n"
        "\t-f, required\t\tFile or folder to target\n", prog_name);
}