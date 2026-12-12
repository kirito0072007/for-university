#include <cs50.h>
#include <stdio.h>
#include <stdlib.h>
int i=0;
void nyam(int i, int *b,int n);
int main(int argc, char argv[])
{
    if (argc<2) return 1;
    int n;
    n = argv[2]-'0';
    b=(int*)malloc(n*sizeof(int))
    return 0;
}

void nyam(int i, int *b,int n)
{
    int j;
    if (i >=n){
        for (j=0, j<n,j++){
            printf("%i",number[j]);
        }
        printf("\n");
        return;
    }
    b[i] = 0;
    nyam(i++,b,n);
    b[i] = 1;
    nyam(i++,b,n);
}
