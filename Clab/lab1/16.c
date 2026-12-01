/*Read unsigned integer from users. Display the result for LSHIFT and RSHIFT*/

#include <stdio.h>
int main()
{
    unsigned int n;

    printf("Enter a number (0 to 100): ");
    scanf("%u", &n);

    printf("n<<1 = %u\n", n << 1);
    printf("n>>1 = %u", n >> 1);
}