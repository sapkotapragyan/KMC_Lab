/*Read two integers a and b. Display the result of each comparision. Label each result with expression.*/

#include <stdio.h>
int main()
{
    int a, b;

    printf("Enter a number: ");
    scanf("%d", &a);
    printf("Enter a number: ");
    scanf("%d", &b);

    printf("\n");

    printf("Comparing %d < %d we get result: %d\n", a, b, a < b);
    printf("Comparing %d <= %d we get result: %d\n", a, b, a <= b);
    printf("Comparing %d > %d we get result: %d\n", a, b, a > b);
    printf("Comparing %d >= %d we get result: %d\n", a, b, a >= b);
    printf("Comparing %d == %d we get result: %d\n", a, b, a == b);
    printf("Comparing %d != %d we get result: %d\n", a, b, a != b);

    return 0;
}