/*A shop charges NPR 3 per page for the first 50 photocopies AND NPR 2.50 for each additional page. Read a positive page count and
use ?: to calculate the total bill. Display it to two decimal places.*/

#include <stdio.h>
int main()
{
    int pages, add_pages;

    printf("Enter the total page of photocopy: ");
    scanf("%d", &pages);

    add_pages = pages - 50;

    printf("The total price for %d pages is: %.2f",
           pages,
           (pages > 50) ? (3 * 50) + (add_pages * 2.50) : pages * 3);

    return 0;
}