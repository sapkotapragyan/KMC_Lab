// 1 + x + x² + ... + xⁿ for n ≥ 0. Use floating-point division for the fractional terms. Read x for the second sum.

#include <stdio.h>
#include <math.h>
int main()
{
    int i, n, x, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &x);

    printf("How many terms: ");
    scanf("%d", &n);

    for (i = 0; i <= n; i++)
    {
        sum += pow(x, i);
    }

    printf("sum = %d", sum);

    return 0;
}