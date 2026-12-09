/*Write a program to read a positive integer and determine whether it is a perfect number by checking whether it equals the sum of its
positive divisors smaller than itself. Test with 6, 28, and 12.*/

#include <stdio.h>
int main()
{
    int a, i, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &a);

    if (a < 0)
    {
        printf("Enter a positive integer");
        return 1;
    }
    else
    {
        for (i = 1; i < a; i++)
        {
            if (a % i == 0) // Checks if the entered number is divisible by i
            {
                sum += i;
            }
        }
    }

    if (sum != a)
    {
        printf("%d is not a perfect number", a);
    }
    else
    {
        printf("%d is a perfect number", a);
    }

    return 0;
}