#include <stdio.h>
#include <cs50.h>
int main(void)
{
    int x;
    while (true)
    {
        x=get_int("hours: ");
        if (x>0)
        {
            break;
        }
        printf("give number more than 0\n");
    }
    float y;
    while (true)
    {
        y=get_float("rate: ");
        if (y>0)
        {
            break;
        }
        printf("give number more than 0\n");
    }

    if (x>40)
    {
        printf("%f\n", 40*y+(x-40)*1.5*y);
    }
    else
    {
        printf("%2f\n",x*y);
    }


}

