/*Write a program to read one English letter. Convert uppercase to lowercase or lowercase to uppercase, then display the converted
character.*/

#include <stdio.h>
#include <ctype.h>
int main()
{
    char a;
    printf("Enter a alphaber: ");
    scanf(" %c", &a);

    if (((a >= 'a') && (a <= 'z')) || ((a >= 'A') && (a <= 'Z')))
    {
        if ((a >= 'a') && (a <= 'z'))
        {
            printf("Uppercase: %c", toupper(a));
        }
        else
        {
            printf("Lowercase: %c", tolower(a));
        }
    }
    else
    {
        printf("Enter an aplhabet");
    }

    return 0;
}