// Write a program to read an integer and calculate the sum of its decimal digits, ignoring its sign. Test with 402, -402, and 0.

#include <stdio.h>
int main()
{
    int a, i, count = 0;
    printf("Enter a number: ");
    scanf("%d", &a);

    if (a == 0)
    {
        printf("sum = 0");
    }
    else
    {
        if (a < 0)
        {
            a = -a;
        }

        while (a > 0)
        {
            count += a % 10;
            a /= 10;
        }

        printf("sum = %d", count);
    }

    return 0;
}