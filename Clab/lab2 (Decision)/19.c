// Write a program to print all Armstrong numbers from 1 through 1000, inclusive. Determine the digit count separately for each candidate

#include <stdio.h>
#include <math.h>
int main()
{
    int i, count, sum, temp, rem;
    for (i = 1; i <= 1000; i++)
    {
        temp = i;
        count = 0;
        while (temp > 0) // Count the number of digits in the current number
        {
            rem = temp % 10; // Get the last digit
            count++;         // Increment the digit count
            temp /= 10;      // Remove the last digit from the number
        }
        temp = i;
        sum = 0;
        while (temp > 0) // Calculate the sum of the digits raised to the power of the digit count
        {
            rem = temp % 10;
            sum += pow(rem, count); // Raise the digit to the power of the digit count
            temp /= 10;
        }
        if (sum == i) // Check if the sum equals the original number
        {
            printf("%d ", i);
        }
    }

    return 0;
}