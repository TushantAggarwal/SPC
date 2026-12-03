/*
 * Multi-line comment:
 * First-class C program for beginners showing preprocessor directives,
 * #define constants, and how comments behave.
 */
#include <stdio.h> // Preprocessor directive: includes standard input/output declarations

// Preprocessor macros: the preprocessor replaces these names with their values
// before the C compiler even starts compiling the code.
#define COURSE_NAME "C Programming - Class 1"
#define MAX_MARKS 100
#define PASS_MARKS 35

int main(void) {
    // Single-line comment: this text is ignored by the compiler.
    printf("Welcome to %s\n", COURSE_NAME);

    // Using #define constants inside printf
    printf("Maximum marks: %d\n", MAX_MARKS);
    printf("Passing marks: %d\n", PASS_MARKS);

    // Comments can also temporarily hide a line of code so it does not run:
    // printf("This line is commented out and will not print.\n");

    /*
     * A block comment can span across multiple lines
     * or sit right in the middle of a statement.
     */
    printf("All lines printed cleanly.\n");

    return 0;
}