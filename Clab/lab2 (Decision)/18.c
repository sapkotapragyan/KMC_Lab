/*Write a program to read a nonnegative integer with d decimal digits. Check whether it is an Armstrong number by checking whether it
equals the sum of its digits each raised to the power d. Test with 153, 370, and 1634.*/

#include <stdio.h>
#include <math.h>
int main()
{
    int d, temp_d, i, digit, rem, armstrong;
    printf("Enter a number: ");
    scanf("%d", &d);

    if (d < 0)
    {
        printf("Enter a non-negative number");
        return 1;
    }
    else
    {
        i = 1;
        digit = 0;
        while (i <= d) // Count the number of digits
        {
            i *= 10;
            digit++;
        }

        armstrong = 0;
        temp_d = d;
        while (temp_d >= 1) // Calculate the sum of digits raised to the power of digit
        {
            rem = temp_d % 10;                       // Get the last digit
            armstrong = armstrong + pow(rem, digit); // Add the digit raised to the power of digit to armstrong
            temp_d /= 10;                            // Remove the last digit from temp_d
        }

        if (armstrong == d)
        {
            printf("%d is armstrong number", d);
        }
        else
        {
            printf("%d is not an armstrong number", d);
        }
    }

    return 0;
}