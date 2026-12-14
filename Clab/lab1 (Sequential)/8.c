/*Read the whole number in Ferhenit. Calculate ˙C and place result in two decimal places*/

#include <stdio.h>
int main()
{
    float cel;
    int fer;

    printf("Enter the Fahrenheit: ");
    scanf("%d", &fer);

    cel = (fer - 32) * 5.0 / 9;

    printf("The Celcius is %.2f", cel);

    return 0;
}