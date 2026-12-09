#include <stdio.h>
int main(){

    char str[1000];
    fgets(str, sizeof(str), stdin);

    int count = 0; 

    for(int i = 0; str[i]!='\0'; i++){
        if(str[i]!= ' ' && (i==0 || str[i-1] == ' ')){
            count++;
        }
    }

    if(count>=4){
        printf("%s",str[3]);

    }


    else{
        printf("Not enough word");
    }





    return 0;
}