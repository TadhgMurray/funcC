// Parser for FuncC compiler.

#include <stdio.h>
#include <stdlib.h>
#include "parser.h"

// Parses the given text file.
void parse (char *filename) {
    while (getFileLine(filename) != NULL) {

    }
} 

// Gets each line in a text file.
void getFileLine (char *filename) {
    FILE *file_ptr;

    file_ptr = fopen(filename, "r");
    char str[];

    if (file_ptr == NULL) {
        printf("Provided filename does not exist.");
        exit(1);
    }
    while (fgets(line, INT_MAX, file_ptr) != NULL) {
        
    }

    fclose(file_ptr);
    return NULL
}

