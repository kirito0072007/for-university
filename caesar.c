#include <cs50.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, string argv[])
{
    if (argc != 2)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }
    for (int i = 0; argv[1][i] != '\0'; i++)
    {
        if (argv[1][i] < '0' || argv[1][i] > '9')
        {
            printf("Usage: ./caesar key\n");
            return 1;
        }
    }
    string written = get_string("plaintext: ");
    int k = atoi(argv[1]) % 26;
    int len = strlen(written);
    string letter = "abcdefghijklmnopqrstuvwxyz";
    string letters = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for (int i = 0; i < len; i++)
    {
        for (int j = 0; j < 26; j++)
        {
           if (written[i] == letters[j])
           {
                written[i] = letters[(j+k)%26];
                break;
            }

            if (written[i] == letter[j])
            {
                written[i] = letter[(j+k)%26];
                break;
            }
        }
    }

    printf("ciphertext: %s\n", written);
}

