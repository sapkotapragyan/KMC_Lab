/*Write a program to use switch-case to display the weekday for an integer from 1 (Sunday) through 7 (Saturday). Report an invalid choice
for any other number.*/

#include <stdio.h>
int main()
{
    int ch;
    printf("Enter a number: ");
    scanf("%d", &ch);

    switch (ch)
    {
    case 1:
        printf("Sunday");
        break;
    case 2:
        printf("Monday");
        break;

    case 3:
        printf("Tuesday");
        break;

    case 4:
        printf("Wednesday");
        break;

    case 5:
        printf("Thursday");
        break;

    case 6:
        printf("Friday");
        break;

    case 7:
        printf("Saturday");
        break;
    default:
        printf("Invalid choice");
        break;
    };

    return 0;
}