/*Read student roll number (int), section, and percentage using scanf(). Use printf() to display all there labels. Show percentage
to two decimal points*/

#include <stdio.h>
int main()
{
    int roll;
    char section;
    float per;

    printf("Enter roll No: ");
    scanf("%d", &roll);

    printf("Enter a Section: ");
    scanf(" %c", &section);

    printf("Enter a percentage: ");
    scanf("%f", &per);

    printf("The Roll No is: %d\n", roll);
    printf("The Section is: %c\n", section);
    printf("The Percentage is: %.2f", per);

    return 0;
}