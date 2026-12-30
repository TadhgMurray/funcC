// Main file for FuncC Compiler
#include <stdlib.h>
#include <stdio.h>
#include "reader.h"

int main (int argc, char *argv[]) {

    // No file name provided.
    if (argc == 1) {
        perror("No file name was provided.");
        return EXIT_FAILURE;
    }

    char **FileContents = malloc(8);
    readFile(argv[1], &FileContents);
    return 0;
}