/*Read an unsigned integer. Use ~ to invert its bits*/

#include <stdio.h>
int main(void)
{
    unsigned int a;

    printf("Enter a number (0 to 15): ");
    scanf("%u", &a);

    printf("Bitwise complement of %u is %u\n", a, ~a);

    return 0;
}