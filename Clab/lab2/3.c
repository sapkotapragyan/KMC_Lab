/*Write a program to read one English letter and classify it as a vowel or consonant. Accept either case and display a suitable message
if the input is not a letter.*/

#include <stdio.h>
int main()
{
    char a;

    printf("Enter a character: ");
    scanf(" %c", &a);

    if (((a >= 'a') && (a <= 'z')) || ((a >= 'A') && (a <= 'Z')))
    {
        if ((a == 'a') || (a == 'e') || (a == 'i') || (a == 'o') || (a == 'u') || (a == 'A') || (a == 'E') || (a == 'I') || (a == 'O') || (a == 'U'))
        {
            printf("%c is Vowel letter", a);
        }
        else
        {
            printf("%c is Consonant letter", a);
        }
    }
    else
    {
        printf("Enter an alphabet.");
    }

    return 0;
}