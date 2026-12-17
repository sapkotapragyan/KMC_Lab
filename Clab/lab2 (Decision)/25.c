/*Write a program to read an integer and print its multiplication table from 1 through 10. Use a label, a counter, and a
conditional goto statement to repeat the calculation.*/

#include <stdio.h>
int main()
{
    int n, i = 1;
    printf("Enter an integer: ");
    scanf("%d", &n);

    // Label for the loop
loop:
    if (i <= 10)
    {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
        goto loop; // Conditional goto to repeat the calculation
    }

    return 0;
}