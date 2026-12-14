/*Write a program to read a year and determine whether it is a leap year under the Gregorian calendar rules. Test with 1900, 2000,
and 2024.*/

#include <stdio.h>
int main()
{
    int year;

    printf("Enter a year: ");
    scanf("%d", &year);

    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
    {
        printf("%d is a leap year", year);
    }
    else
    {
        printf("%d is a not a leap year", year);
    }

    return 0;
}