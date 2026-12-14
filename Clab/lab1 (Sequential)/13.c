/*Read any three numbers from the user and check wheather the triangle can be formed or not*/

#include <stdio.h>
int main()
{
    int a, b, c;

    printf("Enter a three sides of a triangle: ");
    scanf("%d%d%d", &a, &b, &c);

    if ((a + b) > c && (b + c) > a && (a + c) > b)
    {
        printf("Triangle can be formed by %d,%d and %d", a, b, c);
    }
    else
    {
        printf("Triangle can't be formed by %d,%d and %d", a, b, c);
    }
    return 0;
}