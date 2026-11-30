#include <stdio.h>
int main()
{
    int pred1, pred2; // user predction

    int a = 4;
    int b = 3;
    int c = 2;

    printf("Predict first value: ");
    scanf("%d", &pred1);

    printf("Predict second value: ");
    scanf("%d", &pred2);

    int result1 = a + b * c;
    int result2 = (a + b) * c;

    if (pred1 == result1 && pred2 == result2)
    {
        printf("You are correct!\n");
    }
    else
    {
        printf("You are wrong!\n");
        printf("The correct answer is: %d and %d\n", result1, result2);
    }

    return 0;
}