#pragma once

// TODO: Include all of your headers for your functions prototypes

#define MAX_IN_MEMORY_BUF 4096

// Obfuscation Options
enum ObfuscationAction {
    UNDEFINED = -1,
    XOR = 1,
    ROT47 = 2,
};

int is_directory(char *path);
FILE* open_file(char* filepath, char* mode);
int get_file_size(FILE *fp);
int perform_xor_operation_file(char* filepath, uint32_t key);
int perform_xor_operation_folder(char* filepath, uint32_t key);
int perform_rot47_operation_file(char* filepath);
int perform_rot47_operation_folder(char* filepath);