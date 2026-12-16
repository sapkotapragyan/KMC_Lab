/*A user-defined function that takes n number of arguments*/

#include <stdarg.h>

int add(int n, ...)
{
    va_list args;
    va_start(args, n);
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += va_arg(args, int);
    }
    va_end(args);
    return sum;
}