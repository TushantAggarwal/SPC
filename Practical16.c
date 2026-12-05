/*Write a program to print the following
patterns:
a)
*
* *
* * *
* * * *
* * * * *
* * * * * *
b)
*
* *
* * *
* * * *
* * * * *
* * * * * * */
#include <stdio.h>

int main()
{
    int i, j;

    // Pattern A
    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    // Pattern B
    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
