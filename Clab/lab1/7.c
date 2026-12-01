/*Read radius and height of a cylinder and in meters. Calculate its total surface area and volume.*/

#include <stdio.h>
#define pi 3.14159
int main()
{
    int r, h;
    float A, V;

    printf("Enter the Radius: ");
    scanf("%d", &r);
    printf("Enter the Height: ");
    scanf("%d", &h);

    A = 2 * pi * r * (r + h);
    V = pi * r * r * h;

    printf("The TSA is %f sq.meter\nThe Volume is %f cu.meter", A, V);

    return 0;
}