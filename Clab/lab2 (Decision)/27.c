/*Write a program to read two integers between -1000 and 1000. Exchange their values without using a third variable and display
the values before and after the swap. Test with two different values and two equal values.*/

#include <stdio.h>
int main()
{
    int a, b;

    printf("Enter 2 number: ");
    scanf("%d%d", &a, &b);

    if (a == b)
    {
        printf("Enter 2 different value");
    }
    else
    {
        printf("Before Swap:\na = %d b = %d", a, b);

        a = a + b;
        b = a - b;
        a = a - b;

        printf("\nAfter Swap:\na=%d b=%d", a, b);
    }

    return 0;
}