#include <stdio.h>
int main () {

    printf("Enter String 1: ");
    char str1[100];
    fgets(str1, sizeof(str1), stdin);

    printf("Enter String 2: ");
    char str2[100];
    fgets(str2, sizeof(str2), stdin);

    int i = 0;
    int flag = 0;

    while(str1[i] != '\0' || str2[i] != '\0'){
        if(str1[i] != str2[i]){
            flag = 1;
            break;
        }
        i++;
    }

    if(flag==0){
        printf("String is same");
    }

    else{
        printf("String is not same");
    }




    return 0;
}