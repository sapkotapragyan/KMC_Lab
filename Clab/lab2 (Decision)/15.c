/*Write a program to read an integer and count its decimal digits. Count zero as one digit and exclude the minus sign when the input is
negative.*/

#include <stdio.h>
int main()
{
    int a, i, digit = 0;
    printf("Enter a number: ");
    scanf("%d", &a);

    if (a == 0)
    {
        digit = 1;
    }
    else
    {
        if (a < 0)
        {
            a = -a;
        }
        i = 1;
        while (i <= a)
        {
            i *= 10;
            digit++;
        }
    }

    printf("The total digit is %d", digit);

    return 0;
}