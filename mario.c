#include <cs50.h>
#include <stdio.h>
void rowh(int bricks, int height);

int main(void)
{
    int height;
    while (true)
    {
        height = get_int("Height: ");
        if (height > 0)
        {
            break;
        }
    }
    for (int i = 1; i <= height; i++)
    {
        rowh(i, height);
    }
}
void rowh(int bricks, int height)
{
    // for first spaces
    for (int j = height - bricks; j > 0; j--)
    {
        printf(" ");
    }
    // for blocks
    for (int j = 0; j < bricks; j++)
    {
        printf("#");
    }
    // for 2 spaces in the middle
    printf("  ");
    // for last bricks
    for (int j = 0; j < bricks; j++)
    {
        printf("#");
    }
    printf("\n");
}
