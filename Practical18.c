/* 
Write programs for: (a) printing first 10
Fibonacci numbers, (b) sum of even numbers
till N, (c) use break/continue/goto in a loop.
*/
#include <stdio.h>

int main()
{
    int a = 0, b = 1, next;

    printf("First 10 Fibonacci numbers:\n");

    for(int i = 1; i <= 10; i++)
    {
        printf("%d ", a);

        next = a + b;
        a = b;
        b = next;
    }
    
    printf("\n sum of even numbers till N,\n ");
    int n, sum = 0;

    // Taking input from the user
    printf("Enter the value of N: ");
    scanf("%d", &n);

    // Adding all even numbers
    for(int i = 2; i <= n; i += 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers = %d", sum);
printf("\nuse break/continue/goto in a loop.\n");
    int i;

    // Demonstrating break
    printf("Using break:\n");

    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
        {
            break;
        }

        printf("%d ", i);
    }

    // Demonstrating continue
    printf("\n\nUsing continue:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
        {
            continue;
        }

        printf("%d ", i);
    }

    // Demonstrating goto
    printf("\n\nUsing goto:\n");

    i = 1;

    start:

    if(i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}
