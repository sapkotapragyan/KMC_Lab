#include <stdio.h>
int main()
{
    char ch;

    ch = getchar();

    putchar('[');
    putchar(ch);
    putchar(']');

    return 0;
}