#include <stdio.h>
int main()
{

    puts("Enter any word: ");

    char str[50];
    fgets(str, sizeof(str), stdin);

    int vowelCount = 0;
    int consotantCount = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (
            str[i] == 'a' || str[i] == 'A' ||
            str[i] == 'e' || str[i] == 'E' ||
            str[i] == 'i' || str[i] == 'I' ||
            str[i] == 'o' || str[i] == 'O' ||
            str[i] == 'u' || str[i] == 'U'){
                vowelCount++;
            }

            else{
                consotantCount++;
            }
    }

    printf("No. of Vowel = %d\nNo. of Consonant = %d",vowelCount,consotantCount);

    return 0;
}