/*Read two positive inieger. Display their sum, difference, product, integer quotient and remainder. Use the first number as the dividend.
Test with 7 and 5*/

#include <stdio.h>
int main()
{
    int a, b, sum, diff, prod, div, rem;

    printf("Enter a number: ");
    scanf("%d", &a);
    printf("Enter a number: ");
    scanf("%d", &b);

    sum = a + b;
    diff = a - b;
    prod = a * b;
    div = a / b;
    rem = a % b;

    printf("The sum is: %d\n", sum);
    printf("The difference is: %d\n", diff);
    printf("The product is: %d\n", prod);
    printf("The division is: %d\n", div);
    printf("The remainder is: %d\n", rem);

    return 0;
}