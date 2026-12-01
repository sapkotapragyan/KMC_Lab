/*A lab has 12 availiable computers. Four are added, two are sent for repair, one more goes offline, and the last returns. Use +==
-==, -- and ++ in that order. Print the availiable computers*/

#include <stdio.h>
int main()
{
    int computers = 12;

    computers += 4;
    printf("Available computers after adding 4: %d\n", computers);

    computers -= 2;
    printf("Available computers after sending 2 for repair: %d\n", computers);

    computers--;
    printf("Available computers after one goes offline: %d\n", computers);

    computers++;
    printf("Available computers after one returns: %d\n", computers);

    return 0;
}
