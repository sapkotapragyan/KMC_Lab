/*Write a program to read a nonnegative integer and check whether it is a palindrome by determining whether its decimal digits read the
same forwards and backwards. Test with 121 and 120.*/

#include <stdio.h>
int main()
{
    int a, temp_a, reversed = 1, rem = 0;

    printf("Enter a number: ");
    scanf("%d", &a);

    if (a < 0)
    {
        printf("Enter a non negative integer");
        return 1;
    }
    else
    {
        temp_a = a;
        while (temp_a >= 1)
        {
            rem = temp_a % 10;
            reversed = reversed * 10 + rem;
            temp_a = temp_a / 10;
        }

        if (reversed == a)
        {
            printf("%d is palindrome", a);
        }
        else
        {
            printf("%d is not palindrome", a);
        }
    }

    return 0;
}

/*
A dry run for this code is as follows:
Input: 121
temp_a = 121, reversed = 1, rem = 0
temp_a = 12, reversed = 11, rem = 1
temp_a = 1, reversed = 112, rem = 2
temp_a = 0, reversed = 1121, rem = 1
Output: 121 is palindrome
Input: 120
temp_a = 120, reversed = 1, rem = 0
temp_a = 12, reversed = 11, rem = 1
temp_a = 1, reversed = 112, rem = 2
temp_a = 0, reversed = 1121, rem = 1
Output: 120 is not palindrome
*/