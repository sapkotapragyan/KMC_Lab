/*Write a program to read an integer and use a for loop to print its multiplication table from 1 through 10. Show both factors and their
product on each line.*/

#include <stdio.h>
int main()
{
    int n, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}