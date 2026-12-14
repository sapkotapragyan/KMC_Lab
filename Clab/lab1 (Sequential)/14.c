/*Read two unsigned integer. Display bitwise AND OR and XOR in decimal*/

#include <stdio.h>
int main()
{
    unsigned int a, b;

    printf("Enter a number (0 to 15): ");
    scanf("%u", &a);
    printf("Enter a number (0 to 15): ");
    scanf("%u", &b);

    printf("Bitwise AND is: %d\n", a & b);
    printf("Bitwise OR is: %d\n", a | b);
    printf("Bitwise XOR is: %d", a ^ b);

    return 0;
}