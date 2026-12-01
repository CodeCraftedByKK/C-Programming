#include <stdio.h>
int main () {
    printf("Enter any string: ");

    char str[100];
    char str2[100];

    fgets(str, sizeof(str), stdin);

    int i = 0;
    while(str[i]!='\0'){
        str2[i] = str[i];
        i++;

    }

    str2[i] = '\0';

    printf("Copied String: %s",str2);






    return 0;
}