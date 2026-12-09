#include <stdio.h>
#include <string.h>

int main () {

    char str[100];
    fgets(str, sizeof(str), stdin);

    // char str2[100];
    // fgets(str, sizeof(str), stdin);

    int count = 0; 

    for(int i = 0; str[i] != '\0'; i++){
        if(str[i] != ' ' && str[i] != '\n' &&
           (i == 0 || str[i-1] == ' ' || str[i-1] == '\n')) {
            count++; }
    }


    printf("Words count : %d",count);




    return 0;
}