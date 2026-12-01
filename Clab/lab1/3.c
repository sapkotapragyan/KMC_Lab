/*Read one character using getchar(). Use putchar() to display it inside square bracket. Test the program with letter K and then
digit 7*/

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