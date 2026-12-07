/*Write a program to read an integer N from 0 through 20. Use a loop to calculate N! and store the result in an unsigned long long.
Include the case 0! = 1.*/

#include <stdio.h>
int main()
{
    int n, i, fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n == 0)
    {
        printf("0! = 1");
        return 1;
    }
    else
    {
        for (i = 1; i <= n; i++)
        {
            fact *= i;
        }

        printf("%d! = %d", n, fact);
    }

    return 0;
}