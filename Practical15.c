/*Write the following programs using switch
case statement:
(i)To check that an input alphabet is vowel or
consonant
(ii)To check whether a number is positive,
negative or zero*/
#include <stdio.h>

int main()
{
    char ch;

    // Taking an alphabet from the user
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    // Checking whether it is a vowel or consonant
    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("%c is a vowel\n.", ch);
            break;

        default:
            printf("%c is a consonant.\n", ch);
    }

    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0)
        num = 1;
    else if (num < 0)
        num = -1;
    else
        num = 0;

    switch (num)
    {
        case 1:
            printf("Number is Positive");
            break;

        case -1:
            printf("Number is Negative");
            break;

        case 0:
            printf("Number is Zero");
            break;
    }

    return 0;
}


