// Write a program to read a positive integer N. Print the natural numbers from 1 to N on one line and from N to 1 on the next.

#include <stdio.h>
int main()
{
    int n, i, j;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("%d ", i);
    }

    printf("\n");

    for (j = n; j >= 1; j--)
    {
        printf("%d ", j);
    }

    return 0;
}