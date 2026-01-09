/**
 * Instructions: To complete this exercise, you need to implement all the functions.
 * There is a list of TODOs that will guide you to complete these functions. Do your
 * reseach and implement the functions accordingly.
 *
 * 1. Make sure to error check as needed
 * 2. Make sure return values are specified as the TODO indicates
 *
 */
// TODO: Include all of your headers for your functions implementations
#include <dirent.h>
#include <errno.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>
#include "../include/utils.h"


// TODO: Add functionality to validate whether the path is a directory. Return -1 on fail and 0 on success.
int is_directory(char *path) {
    return -1;
}

// TODO: Add functionality to open a file with a given mode and return a pointer to the FILE. If failure, return NULL.
FILE* open_file(char* filepath, char* mode) {
    // TODO: Check for valid access to file

    // TODO: Open file
    return NULL;
}

// TODO: Add functionality to retrieve the file length from a file. Return -1 on fail and length of file on success.
int get_file_size(FILE *fp) {

    // TODO: Check for existence of fp

    // TODO: Retrieve file length

    return -1;
}

/* TODO:
Add functionality to perform XOR obfuscation on a single file.
TODO: Optional Requirement: Account for endianness of the system when performing obfuscation to make it portable.
Return -1 on fail and 0 on success.
*/
int perform_xor_operation_file(char* filepath, uint32_t key) {
    // TODO: Define variables

    // TODO: Open file

    // TODO: Perform XOR obfuscation

    // TODO: Cleanup as needed

    return -1;
}

/* TODO: 
Add functionality to perform XOR obfuscation on a folder. This doesn't need to recursive traverse, but you can do so if you choose.
Make a call to 'perform_xor_operation_file()' for each file found that isn't another directory.
Return -1 on fail and 0 on success.
*/
int perform_xor_operation_folder(char* filepath, uint32_t key) {

    // TODO: Define variables

    // TODO: Read directory

    // TODO: Perform obfuscation on each file

    // TODO: Clean up as needed

    return -1;
}


/* TODO:
Add functionality to perform ROT47 obfuscation on a single file.
Return -1 on fail and 0 on success.
*/
int perform_rot47_operation_file(char* filepath) {
    // TODO: Define variables

    // TODO: Open file

    // TODO: Perform ROT47 obfuscation

    // TODO: Cleanup as needed

    return -1;
}

/* TODO:
Add functionality to perform ROT47 obfuscation on a folder. This doesn't need to recursive traverse, but you can do so if you choose.
Make a call to 'perform_rot47_operation_file()' for each file found that isn't another directory.
Return -1 on fail and 0 on success.
*/
int perform_rot47_operation_folder(char* filepath) {

    // TODO: Define variables

    // TODO: Read directory

    // TODO: Perform obfuscation on each file

    // TODO: Clean up as needed

    return -1;
}