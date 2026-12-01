#include <stdio.h>
#include <string.h>

int main()
{

    puts("Enter any word: ");

    char str[50];
    fgets(str, sizeof(str), stdin);

    int vCount = 0;
    int cCount = 0;

    for (int i = 0; str[i] != '\n'; i++)
    {
        if (
            str[i] == 'a' || str[i] == 'A' ||

            str[i] == 'e' || str[i] == 'E' ||

            str[i] == 'i' || str[i] == 'I' ||

            str[i] == 'o' || str[i] == 'O' ||

            str[i] == 'u' || str[i] == 'U'

        )
        {
            vCount++;
        }

        else
        {
            cCount++;
        }
    }

    printf("Vowel = %d \nConsonant = %d", vCount, cCount);

    return 0;
}