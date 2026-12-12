#include <stdio.h>
#include <cs50.h>
int main(void)
{
    float celcius=get_float("how much celcius ");
    float farenheit=celcius*9/5+32;
    printf("%f\n",farenheit);
}

