#include <stdio.h>
#include <cs50.h>
int main(void)
{
    int n=get_int("how many books do you plan to read ");
    int h=get_int("how many hours it will take to read one ");
    printf("%d %d\n", n*h/24,n*h%24);
}
