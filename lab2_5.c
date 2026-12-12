#include <stdio.h>
#include <cs50.h>
int main(void)
{
    int name=get_int("what number ");
    printf("%d %d\n" , name-1, name+1 );
}
