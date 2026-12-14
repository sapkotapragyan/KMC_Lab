/*Write a program to read three integers. Use nested if-else statements to find and display both the largest and the smallest.
Test with 8, 8, and 3 to check how your program handles equal inputs.*/

#include <stdio.h>
int main()
{
    int a, b, c;

    printf("Enter a integer: ");
    scanf("%d", &a);
    printf("Enter a integer: ");
    scanf("%d", &b);
    printf("Enter a integer: ");
    scanf("%d", &c);

    if ((a != b) && (a != c) && (b != c))
    {
        // checking for greatest
        if ((a > b) && (a > c))
        {
            printf("%d is greatest number", a);
        }
        else if ((b > a) && (b > c))
        {
            printf("%d is greatest number", b);
        }
        else
        {
            printf("%d is greatest number", c);
        }

        printf("\n");

        // checking for smallest
        if ((a < b) && (a < c))
        {
            printf("%d is smallest number", a);
        }
        else if ((b < a) && (b < c))
        {
            printf("%d is smallest number", b);
        }
        else
        {
            printf("%d is smallest number", c);
        }
    }

    else
    {
        printf("Enter different number");
    }

    return 0;
}