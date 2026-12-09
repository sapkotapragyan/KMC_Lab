/*Write a program to use loops to evaluate both sums: (a) 1 + 1/2 + 1/3 + ... + 1/n for n ≥ 1. Use floating-point division for the
fractional terms*/

#include <stdio.h>
int main()
{
    int n;
    float sum = 0.0;

    printf("Total number of terms: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        sum += 1.0 / i;
    }

    printf("Sum = %.2f", sum);

    return 0;
}