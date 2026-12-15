/*Write a program to read real coefficients a, b, and c for ax² + bx + c = 0. Use the discriminant to distinguish two distinct real roots,
one repeated real root, and two complex roots. Display the roots in each case. If a = 0, report that the equation is not quadratic.*/

#include <stdio.h>
#include <math.h>
int main()
{
    double a, b, c, disc, r1, r2;
    printf("Equation form: ax² + bx + c = 0\n");
    printf("a = ");
    scanf("%lf", &a);
    printf("b = ");
    scanf("%lf", &b);
    printf("c = ");
    scanf("%lf", &c);

    if (a == 0)
    {
        printf("Equation error");
    }
    else
    {
        disc = pow(b, 2) - 4 * a * c;
        if (disc == 0)
        {
            printf("The roots are equal.\n");
            r1 = -b / (2 * a);
            printf("x = %.2f\n", r1);
        }
        else if (disc > 0)
        {
            printf("The roots are distinct and real.\n");
            r1 = (-b + sqrt(disc)) / (2 * a);
            r2 = (-b - sqrt(disc)) / (2 * a);
            printf("x1 = %.2f\n", r1);
            printf("x2 = %.2f\n", r2);
        }
        else
        {
            double real = -b / (2 * a);
            double imaginary = sqrt(fabs(disc)) / (2 * a);

            printf("The roots are complex.\n");
            printf("x1 = %.2f + %.2fi\n", real, imaginary);
            printf("x2 = %.2f - %.2fi\n", real, imaginary);
        }
    }

    return 0;
}