/*WAP to find the roots of quadratic equations*/

#include <stdio.h>
#include <math.h>
int main()
{
    double a, b, c, disc;
    ;

    printf("Equation: ax² + bx + c = 0\n");

    printf("a = ");
    scanf("%lf", &a);

    printf("b = ");
    scanf("%lf", &b);

    printf("c = ");
    scanf("%lf", &c);

    if (a == 0)
    {
        printf("Input Type error: No Solution");
    }
    else
    {
        disc = sqrt(pow(b, 2) - 4 * a * c);

        if (disc == 0)
        {
            /* code */
        }
        else if (disc > 0)
        {
            /* code */
        }
        else
        {
            /* code */
        }
    }

    return 0;
}
