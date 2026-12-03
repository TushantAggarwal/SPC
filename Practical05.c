
#include <stdio.h>

// Global variable
int globalVar = 100;

int main()
{
    // Different data types
    int age = 19;
    float height = 5.4;
    char grade = 'A';

    // Constants
    const float PI = 3.14;
    const int MAX_MARKS = 100;

    // Naming conventions
    int studentAge = 19;
    int student_marks = 95;

    // Local scope
    {
        int localVar = 50;
        printf("Local Variable: %d\n", localVar);
    }

    // Printing values
    printf("Integer: %d\n", age);
    printf("Float: %.2f\n", height);
    printf("Character: %c\n", grade);

    printf("Constant PI: %.2f\n", PI);
    printf("Maximum Marks: %d\n", MAX_MARKS);

    printf("Student Age: %d\n", studentAge);
    printf("Student Marks: %d\n", student_marks);

    printf("Global Variable: %d\n", globalVar);

    return 0;
}
