/*Pascal’s Triangle
1
1 1
1 2 1
1 3 3 1
1 4 6 4 1
*/

#include <stdio.h>
int main()
{
    int i, j, sum = 1;

    for (i = 1; i <= 5; i++) // Loop for each row
    {
        for (j = 1; j <= 5 - i; j++) // Print spaces to center the stars
        {
            printf(" ");
        }

        for (j = 1; j <= 2 * i - 1; j++) // Print stars for the current row
        {
            printf("%d ", sum);
            sum++;
        }
        printf("\n");
    }
}