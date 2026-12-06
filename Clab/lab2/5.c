/*Write a program to read one English letter. Convert uppercase to lowercase or lowercase to uppercase, then display the converted
character.*/

#include <stdio.h>
int main()
{
    char a;
    printf("Enter a alphaber: ");
    scanf(" %c", &a);

    if (((a >= 'a') && (a <= 'z')) || ((a >= 'A') && (a <= 'Z')))
    {
        if ((a >= 'a') && (a <= 'z'))
        {
            a = a + '32';
        }
        else
        {
            /* code */
        }
    }
    else
    {
        printf("Enter an aplhabet");
    }
}