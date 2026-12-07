/*Write a program to read a month number and a year. Use switch-case to display the month name and number of days. Account for leap years
in February and reject month numbers outside 1 to 12.*/

#include <stdio.h>
int main()
{
    int month, year;

    printf("Enter a Year: ");
    scanf("%d", &year);
    printf("Enter a Month: ");
    scanf("%d", &month);

    switch (month)
    {
    case 1:
        printf("January has 31 days");
        break;
    case 2:
    {
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        {
            printf("February has 29 days");
            break;
        }
        else
        {
            printf("February has 28 days");
            break;
        }
    }
    case 3:
        printf("March has 30 days");
        break;
    case 4:
        printf("March has 30 days");
        break;
    case 5:
        printf("March has 30 days");
        break;
    case 6:
        printf("March has 30 days");
        break;
    case 7:
        printf("March has 30 days");
        break;
    case 8:
        printf("March has 30 days");
        break;
    case 9:
        printf("March has 30 days");
        break;
    case 10:
        printf("March has 30 days");
        break;
    case 11:
        printf("March has 30 days");
        break;
    case 12:
        printf("March has 30 days");
        break;
    default:
        printf("Invalid Choice");
        break;
    }

    return 0;
}