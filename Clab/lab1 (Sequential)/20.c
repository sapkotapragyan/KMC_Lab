/*Read an exam time as an hour (0-23) and minute (0-59), folllowed by a duration of 1-180 minutes. Display the finish time in HH:MM
format. Use ?: to print same day or next day. Test an exam starting at 23:45 and lasting 50 minutes.*/

#include <stdio.h>
int main()
{
    int hrs, min;

    printf("Enter an hour(0-23): ");
    scanf("%d", &hrs);

    printf("Enter a minute(0-59): ");
    scanf("%d", &min);

    return 0;
}