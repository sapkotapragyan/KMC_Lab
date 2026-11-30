#include <stdio.h>
int main()
{
    int a, b, c;
    double r1, r2, total;

    printf("Enter a number: ");
    scanf("%d", &a);
    printf("Enter a number: ");
    scanf("%d", &b);
    printf("Enter a number: ");
    scanf("%d", &c);

    total = a + b + c;

    r1 = (double)(total / 3);
    r2 = (double)(total / 3);

    printf("\nThe First result is: %.2lf\nSecond Result is: %.2lf", r1, r2);

    return 0;
}