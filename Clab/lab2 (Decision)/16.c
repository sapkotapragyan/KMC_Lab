// Write a program to read an integer and calculate the sum of its decimal digits, ignoring its sign. Test with 402, -402, and 0.

#include <stdio.h>
int main()
{
    int a, i, count = 0;
    printf("Enter a number: ");
    scanf("%d", &a);

    if (a == 0)
    {
        printf("sum = 1");
    }
    else
    {
        if (a < 0)
        {
            a = -a;
        }
        i = 1;
        while (i <= a)
        {
            count += a % 10; // count = count + a % 10
            a /= 10;
            i *= 10;
        }
        printf("sum = %d", count);
    }

    return 0;
}