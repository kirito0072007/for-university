#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string words[100];
    int count = 0;

    // input loop
    while (count < 100)
    {
        string input = get_string("Enter word: ");

        if (strcmp(input, "stop") == 0)
        {
            break;
        }

        words[count] = input;
        count++;
    }

    // sort words (bubble sort)
    for (int i = 0; i < count - 1; i++)
    {
        for (int j = 0; j < count - i - 1; j++)
        {
            if (strcmp(words[j], words[j + 1]) > 0)
            {
                string temp = words[j];
                words[j] = words[j + 1];
                words[j + 1] = temp;
            }
        }
    }

    // print sorted words
    printf("\nSorted words:\n");
    for (int i = 0; i < count; i++)
    {
        printf("%s\n", words[i]);
    }
}
