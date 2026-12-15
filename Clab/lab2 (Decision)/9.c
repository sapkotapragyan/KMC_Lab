/*Write a program to display a menu for +, -, *, /, and %. Read two integers and the selected operator. Use switch to calculate the result.
For /, display a decimal quotient. For %, display the integer remainder. Handle a zero divisor and an invalid choice.*/

#include <stdio.h>
int main()
{
    int a, b;
    char ch;

    printf("Enter a number: ");
    scanf("%d", &a);
    printf("Enter a number: ");
    scanf("%d", &b);

    printf("Enter an operator (+, -, *, /, %% ): ");
    scanf(" %c", &ch);

    switch (ch)
    {
    case '+':
        printf("%d + %d = %d\n", a, b, a + b);
        break;
    case '-':
        printf("%d - %d = %d\n", a, b, a - b);
        break;
    case '*':
        printf("%d * %d = %d\n", a, b, a * b);
        break;
    case '/':
        printf("%d / %d = %d\n", a, b, a / b);
        break;
    case '%':
        printf("%d %% %d = %d\n", a, b, a % b);
        break;
    default:
        printf("Invalid choice");
        break;
    }

    return 0;
}