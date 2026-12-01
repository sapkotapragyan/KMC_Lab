#include <stdio.h>
int main()
{
    int sec, hrs, min;

    printf("Enter a second: ");
    scanf("%d", &sec);

    hrs = sec / 3600;
    sec = sec % 3600;
    min = sec / 60;
    sec = sec % 60;

    printf("Hours: %d\nMinutes: %d\nSeconds: %d\n", hrs, min, sec);
    return 0;
}