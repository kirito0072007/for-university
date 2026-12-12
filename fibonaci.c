#include <cs50.h>
#include <stdio.h>

int fibonaci(int n);

int main(void)
{
    int n = get_int("fibonaci of: ");
    printf("The fibonaci of %i is %i\n", n, fibonaci(n));
}

int fibonaci(int n)
{
    if (n <= 0)
    {
        return 0;
    }
    if (n == 1)
    {
        return 1;
    }
    return fibonaci(n-2)+fibonaci(n-1);
}
