/*Read three integer marks and store their sum in total. Display (double)(total/3) and (double)total/3 to two decimal places. Test
with 70, 75, 81. Explain the effect of casting before and after division*/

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