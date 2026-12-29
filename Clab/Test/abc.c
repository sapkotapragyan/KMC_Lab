// Write a C program to display all prime numbers from 1 to 100.
#include <stdio.h>
int main()
{
    int i, j;

    for (i = 1; i <= 100; i++)
    {
        for (j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                break;
            }
        }
        if (j == i) // If no divisor was found, then i is prime
        {
            printf("%d ", i);
        }
    }
}