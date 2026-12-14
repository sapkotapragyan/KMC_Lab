/*Display the number is odd or even using ternery operator*/

#include <stdio.h>
int main()
{
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    printf((a % 2 == 0) ? "%d is even" : "%d is odd", a);
    return 0;
}