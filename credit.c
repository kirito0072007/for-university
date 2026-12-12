#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int sum = 0;
    long n;
    int c = 0;
    //cicles
    // card numbers
    do
    {
        n = get_long("Number: ");
    }
    while (n < 0);
    sum += n % 10;
    for (long i = 10; i <= n; i*=10)
    {
        if (c%2==1)
        {
            sum += ((n / i) % 10) ;
        }
        else
        {
            if (((n / i) % 10) * 2 >= 10)
            {
                sum+=((n / i) % 10) * 2/10+((n / i) % 10) * 2%10;
            }
            else
            {
                sum += ((n / i) % 10) * 2;
            }
        }
        c++;
    }
    if (sum % 10 == 0)
    {
        if (n >= 1000000000000000)
        {
            if (n/100000000000000 == 51)
            {
               printf("MASTERCARD\n");
            }
            else if (n/100000000000000 == 52)
            {
               printf("MASTERCARD\n");
            }
            else if (n/100000000000000 == 53)
            {
               printf("MASTERCARD\n");
            }
            else if (n/100000000000000 == 54)
            {
               printf("MASTERCARD\n");
            }
            else if (n/100000000000000 == 55)
            {
               printf("MASTERCARD\n");
            }
            else if (n/1000000000000000 == 4)
            {
                printf("VISA\n");
            }
                        else
            {
                printf("VALID\n");
            }

        }
        else if (n >= 100000000000000)
        {
            if (n/10000000000000 == 37)
            {
                printf("AMEX\n");
            }
            else if (n/10000000000000 == 34)
            {
                printf("AMEX\n");
            }
            else
            {
                printf("VALID\n");
            }
        }
        else if (n/1000000000000 == 4)
        {
            printf("VISA\n");
        }
        else
        {
            printf("VALID\n");
        }



    }
    else
    {
        printf("INVALID\n");
    }
}
