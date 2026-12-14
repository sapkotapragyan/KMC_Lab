/*Write a program to read a positive integer N. Use a loop to find the sum of the even numbers and the sum of the odd numbers from 1
through N. Display both totals.*/

#include <stdio.h>
int main()
{
    int n, sum_even, sum_odd, i, j;

    printf("Enter a number: ");
    scanf("%d", &n);

    sum_even = 0;
    i = 0;
    while (i <= n)
    {
        sum_even += i;
        i = i + 2;
    }

    sum_odd = 0;
    j = 1;
    while (j <= n)
    {
        sum_odd += j;
        j = j + 2;
    }

    printf("The sum of even numbers is %d\n", sum_even);
    printf("The sum of odd numbers is %d\n", sum_odd);

    return 0;
}