#include <stdio.h>
#include <cs50.h>
int main(void)
{
    int x=get_int("how old are you ");

    if (x>=18)
    {
        printf("eligib\n");
    }
    if (x<18)
    {
        printf("not\n");
    }
    

}

