// File reader for FuncC compiler.

#include <stdio.h>
#include <stdlib.h>
#include "reader.h"

// Reads the given text file.
void readFile (char *filename, char *fileContents) {
    FILE *file_ptr;
    file_ptr = fopen(filename, "r");

    if (file_ptr == NULL) {
        perror("Provided filename does not exist.");
        exit(EXIT_FAILURE);
    }

    // Gets the file size in bytes.
    fseek(file_ptr, 0, SEEK_END);
    int size = ftell(file_ptr);
    rewind(file_ptr);

    
    char **tempfileContents = malloc(size + 1);

    // Gets file characters into array.
    size_t finalLength = fread(tempfileContents, sizeof(char), size, file_ptr);
    for (size_t i = 0; i < finalLength; i += 1) {
        printf("%c", tempfileContents[i]);
    }
    fileContents = &tempfileContents;

    fclose(file_ptr);
}

