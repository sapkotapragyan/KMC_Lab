/*Read an unsigned integer. Use ~ to invert its bits*/

#include <stdio.h>
int main()
{
    unsigned int a;

    printf("Enter a number (0 to 15): ");
    scanf("%u", &a);

    printf("The inverted bit is %u", ~a);

    return 0;
}