/*Write a program to use switch-case to select a circle, rectangle, or triangle. Ask for the dimensions needed for the selected shape and
display its area in square units. For the triangle, use its base and perpendicular height.*/

#include <stdio.h>
#include <math.h>
#define pi 3.14159
int main()
{
    float area;
    int ch, r, l, b, h, base;

    printf("Enter a Shape 1.Circle, 2.Rectanle or 3.triangle: ");
    scanf("%d", &ch);

    switch (ch)
    {
    case 1:
        printf("Enter a radius: ");
        scanf("%d", &r);

        area = pi * pow(r, 2);
        printf("The area of a circle is %.2f", area);
        break;

    case 2:
        printf("Enter a length and breadth: ");
        scanf("%d%d", &l, &b);

        area = l * b;
        printf("The area of a retangle is %.2f", area);
        break;

    case 3:
        printf("Enter the base and height of a Triangle: ");
        scanf("%d%d", &base, &h);

        area = 0.5 * base * h;
        printf("The area of a Triangle is %.2f", area);
        break;

    default:
        printf("Invalid Case");
        break;
    }

    return 0;
}