/*Full Pyramid
 *
 ***
 *****
 *******
 *********
 */

#include <stdio.h>
int main()
{
    int i, j;

    for (i = 1; i <= 5; i++) // Loop for each row
    {
        for (j = 1; j <= 5 - i; j++) // Print spaces to center the stars
        {
            printf(" ");
        }

        for (j = 1; j <= 2 * i - 1; j++) // Print stars for the current row
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}