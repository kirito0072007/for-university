#include <stdio.h>
#include <cs50.h>
int main(void)
{
    int x=get_int("hours: ");
    float y=get_float("rate: ");

    if (x>40)
    {
        printf("%f\n", 40*y+(x-40)*1.5*y);
    }
    else
    {
        printf("%2f\n",x*y);
    }


}

