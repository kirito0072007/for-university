#include <stdio.h>
#include <cs50.h>
int main(void)
{
    // for calculating salary
    
    int hours=get_int("How many hours do you work : ");
    float rate=get_float("enter hour rate: ");
    printf("salary: %f\n" , hours*rate);
}
