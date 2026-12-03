/*Write a C program to take user input Of
name, age, and marks in three subjects.
Print the details in a formatted•way.*/
#include <stdio.h>

int main() {
    char name[50];
    int age;
    int m1, m2, m3, total;

    printf("Enter Name: ");
    scanf("%49s", name);

    printf("Enter Age: ");
    scanf("%d", &age);

    printf("Enter Marks in 3 subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    total = m1 + m2 + m3;

    printf("\n--- Student Details ---\n");
    printf("Name      : %s\n", name);
    printf("Age       : %d\n", age);
    printf("Subject 1 : %d\n", m1);
    printf("Subject 2 : %d\n", m2);
    printf("Subject 3 : %d\n", m3);
    printf("Total     : %d\n", total);

    return 0;
}