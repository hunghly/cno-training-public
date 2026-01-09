#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include "../include/utils.h"

char global_variable[] = "Hello World";

int return_zero();

int main() {

    char local_ch = '\n';
    int print_count = 5;

    for (int i = 0; i < print_count; i++) {
        call_print(global_variable);
        putc(local_ch, stdout);
    }

    exit(EXIT_SUCCESS);
}

int return_zero() {
    return 0;
}