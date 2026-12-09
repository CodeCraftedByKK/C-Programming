#include <stdio.h>
int main () {

    char str[100];
    fgets(str, sizeof(str), stdin);

    printf("At even positon : \n");

    for(int i = 0; str[i]!='\0'; i++){
        if(i%2==0){
            printf("%c",str[i]);
        }
    }



        printf("At odd position: ");

        for(int i = 0; str[i]!='\0'; i++){
        if(i%2!=0){
            printf("%c", str[i]);
        }
    }

    





    return 0;
}