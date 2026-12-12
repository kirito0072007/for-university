#include <stdio.h>
#include <cs50.h>
int main(void)
{
    float p=3.14;
    float r=get_float("what is the radius ");
    printf("%f\n",p*r*r);
    printf("%f\n",4*p*r*r);
    printf("%f\n",4/3*p*r*r*r);
}
