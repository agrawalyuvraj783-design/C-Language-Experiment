#include <ctype.h>
#include <stdio.h>

int main(void)
{
    char text[500];
    int characters = 0;
    int vowels = 0;
    int consonants = 0;
    int words = 0;
    int inWord = 0;
    int i;

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    for (i = 0; text[i] != '\0' && text[i] != '\n'; i++)
    {
        char ch = (char)tolower((unsigned char)text[i]);
        characters++;

        if (isalpha((unsigned char)text[i]))
        {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        }

        if (isspace((unsigned char)text[i]))
            inWord = 0;
        else if (!inWord)
        {
            words++;
            inWord = 1;
        }
    }

    printf("Total characters: %d\n", characters);
    printf("Total vowels: %d\n", vowels);
    printf("Total consonants: %d\n", consonants);
    printf("Total words: %d\n", words);

    return 0;
}
