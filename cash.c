#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int sum = 0;
    int owed;
    // owed means change owed
    do
    {
        owed = get_int("Change owed: ");
    }
    while (owed < 1);
    sum += owed / 25;
    owed %= 25;
    sum += (owed) / 10;
    owed %= 10;
    sum += (owed) / 5;
    owed %= 5;
    sum += owed % 5;
    printf("%i\n", sum);
}
