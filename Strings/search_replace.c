#include <stdio.h>
int main () {

    printf("Enter String: ");

    char str[100];

    fgets(str, sizeof(str), stdin);

    char search; 
    char replace;


    printf("Enter target: ");
    scanf(" %c",&search);

    printf("Enter New Char: ");
    scanf(" %c",&replace);

    for(int i= 0; str[i]!='\0'; i++){

        if(str[i]==search){
            str[i]=replace;
        }

    }
    puts(str);




    return 0;
}