/*Write a program to read a positive integer and determine whether it is a strong number by checking whether it equals the sum of the
factorials of its decimal digits. For example, 145 = 1! + 4! + 5!. Account for digits equal to zero.*/

#include <stdio.h>
int main()
{
    int a;

    printf("Enter a number: ");
    scanf("%d", &a);

    if (a == 1)
    {
        printf("Invalid input");
        return 1;
    }

    else if (a < 0)
    {
        printf("Enter a positive integer");
    }
    else
    {
        int sum = 0;
        int temp = a;
        int digit;
        int fact;
        int j;

        do
        {
            digit = temp % 10; // Extract the last digit
            fact = 1;
            for (j = 1; j <= digit; j++) // Calculate the factorial of the digit
            {
                fact *= j;
            }
            sum += fact; // Add the factorial to the sum
            temp /= 10;  // Remove the last digit from temp
        } while (temp > 0); // Repeat until all digits are processed

        if (sum == a)
        {
            printf("%d is a strong number", a);
        }
        else
        {
            printf("%d is not a strong number", a);
        }
    }

    return 0;
}