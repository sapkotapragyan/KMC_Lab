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
    int rows = 5;

    for (int i = 0; i < rows; i++)
    {
        // Print leading spaces for triangle alignment
        for (int space = 1; space <= rows - i; space++)
        {
            printf("  ");
        }

        int value = 1;
        for (int j = 0; j <= i; j++)
        {
            printf("%4d", value);

            // Calculate the next value in the row
            value = value * (i - j) / (j + 1);
        }
        printf("\n");
    }

    return 0;
}
