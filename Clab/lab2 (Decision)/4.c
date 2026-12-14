/*Write a program to read one character and report whether it is an English letter, a decimal digit, or a special symbol. Test with G,
7, and #.*/

#include <stdio.h>
int main()
{
    char a;
    printf("Enter a cheracter: ");
    scanf(" %c", &a);

    if (((a >= 'a') && (a <= 'z')) || ((a >= 'A') && (a <= 'Z')))
    {
        printf("%c is a English letter", a);
    }
    else if ((a >= '0') && (a <= '9'))
    {
        printf("%c is a number", a);
    }
    else
    {
        printf("%c is special symbol", a);
    }

    return 0;
}