#include <stdio.h>
#include <string.h>

int countLetter(const char *text);
void removeLetter(const char *text, char *dest);
int indexLetter(const char *text);

int main(void)
{
    // idea
    // in a char[100], or string
    // 1. find all same locations of same letter
    // 2. assign number of times they appear : e_count++ everytime a e detecting while going through string[i]
    // 3. assign location in string : find location in a string where ALL letter is - int letterLoc[] = 2,4,5

    const char text[] =
      "Never gonna give you up, never gonna let you down. Never gonna run around, and desert you. "
      "Never gonna make you cry, never gonna say goodbye. Never gonna tell a lie, and hurt you.\n";

    int e_count = countLetter(text);
    printf("%d\n", e_count);

    printf("%s", text);

    char dest[200];
    char compressed[200];
    char output[200];

    removeLetter(text, dest);

    return 0;
}

int countLetter(const char *text)
{
    int e_count = 0;
  
    for (size_t i = 0; i <= strlen(text); i++)
    {
        if (text[i] == 'e')
        {
              e_count++;
        }
    }

    return e_count;
}

void removeLetter(const char *text, char *dest)
{
    int j = 0;

    for (int i = 0; text[i] != '\0'; i++)
    {
          if (text[i] == 'e')
          {
              continue;
          }
          dest[j++] = text[i];
    }

    dest[j] = '\0';

    printf("%s", dest);
}

int indexLetter(const char *text)
{
    
}
