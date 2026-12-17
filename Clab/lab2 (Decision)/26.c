/*Write a program to read two integers and exchange their values using a third variable. Display the values before and after the
swap.*/

#include <stdio.h>
int main()
{
    int a, b, temp;

    printf("Enter a interer: ");
    scanf("%d", &a);
    printf("Enter a integer: ");
    scanf("%d", &b);

    printf("Before swap:\n a = %d b = %d", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("\nAfter swap:\n a = %d b = %d", a, b);

    return 0;
}