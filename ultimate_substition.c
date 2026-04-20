#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

bool is_valid_key(string key);
bool has_duplicates(string key);

int main(int argc, string argv[])
{
    // Check for valid number of arguments
    if (argc != 2)
    {
        printf("Usage: ./substitution key\n");
        return 1;
    }

    string key = argv[1];

    // Validate the key
    if (!is_valid_key(key))
    {
        printf("Key must contain 26 unique alphabetic characters.\n");
        return 1;
    }

    // Get plaintext input
    string plaintext = get_string("plaintext: ");
    printf("ciphertext: ");

    // Perform substitution
    for (int i = 0; i < strlen(plaintext); i++)
    {
        char ch = plaintext[i];

        if (isalpha(ch))
        {
            // For uppercase letters
            if (isupper(ch))
            {
                int index = ch - 'A';
                char cipher = toupper(key[index]);
                printf("%c", cipher);
            }
            // For lowercase letters
            else
            {
                int index = ch - 'a';
                char cipher = tolower(key[index]);
                printf("%c", cipher);
            }
        }
        else
        {
            printf("%c", ch); // Non-alphabetical characters stay the same
        }
    }

    printf("\n");
    return 0;
}

// Check if key is valid
bool is_valid_key(string key)
{
    if (strlen(key) != 26)
    {
        return false;
    }

    for (int i = 0; i < 26; i++)
    {
        if (!isalpha(key[i]))
        {
            return false;
        }
    }

    if (has_duplicates(key))
    {
        return false;
    }

    return true;
}

// Check for duplicate characters (case-insensitive)
bool has_duplicates(string key)
{
    for (int i = 0; i < 26; i++)
    {
        for (int j = i + 1; j < 26; j++)
        {
            if (tolower(key[i]) == tolower(key[j]))
            {
                return true;
            }
        }
    }
    return false;
}
