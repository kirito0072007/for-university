#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void nyam(int *b, int d, int n);

int main(int argc, char* argv[])
{
    if (argc < 2)
    {
        printf("there is no number\n");
        return 1;
    }
    int n = atoi(argv[1]);
    int *b = malloc(n * sizeof(int));
    if (b == NULL)
    {
        return 1;
    }
    for (int i = 0; i < n; i++)
    {
        b[i] = 0;
    }
    int c = pow(2,n);
    for (int a = 0; a < c; a++)
    {

        for (int i = 0; i < n; i++)
        {
            printf("%d", b[i]);
        }
        printf("\n");

        nyam(b, n - 1, n);
    }
    free(b);
    return 0;
}

void nyam(int *b, int d, int n)
{
    if (d < 0)
    {
        return;
    }
    if (b[d] == 1)
    {
        b[d] = 0;
        nyam(b, d - 1, n);
    }
    else
    {
        b[d] = 1;
    }
}

