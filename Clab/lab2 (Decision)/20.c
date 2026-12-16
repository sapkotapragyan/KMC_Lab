// Write a program to read an integer and determine whether it is prime. Include 1, 2, and 49 among your test inputs.

#include <stdio.h>
int main()
{
    int n, i, count;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Enter positive  and non zero number");
    }
    else if (n == 1)
    {
        printf("1 is neither odd nor even");
    }
    else
    {
        count = 0;
        for (i = 2; i < n; i++)
        {
            if (n % i == 0)
            {
                count++; // count increases if it is composite number
            }
        }

        if (count == 0)
        {
            printf("%d is a prime number", n);
        }
        else
        {
            printf("%d is a Composite number", n);
        }
    }

    return 0;
}