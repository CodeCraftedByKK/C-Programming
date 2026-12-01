#include <stdio.h>
int main () {
    printf("Enter String: ");

    char str[100];

    fgets(str, sizeof(str), stdin);

    int alpha = 0;
    int num = 0;
    int special = 0;
    int space = 0;

    for(int i=0; str[i]!='\0'; i++){
        if(str[i] >= 'A' && str[i] <= 'Z' || 
            str[i] >= 'a' && str[i] <= 'z' 
        ){
            alpha++;
        }

        else if(str[i]>= '0' && str[i]<= '9'){
            num++;
        }

        else if(str[i]==' '){
            space++;
        }

        else{
            special++;
        }
    }

    printf("Aphabets: %d\nNumber: %d\nSpecial Char: %d",alpha,num,special);





    return 0;
}