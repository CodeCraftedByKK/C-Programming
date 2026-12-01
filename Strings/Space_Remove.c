#include <stdio.h>
int main()
{

    printf("Enter a string: ");

   
    int j = 0;

    char str[100];

    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] != ' ' && str[i] != '\n')
        {
            str[j] = str[i];
            j++;
        }
    }

    str[j]= '\0';

    printf("%s", str);

    return 0;
}