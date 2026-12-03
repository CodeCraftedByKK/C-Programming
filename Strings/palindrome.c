#include <stdio.h>
#include <string.h>

int main () {

    char str[1000];
    fgets(str, sizeof(str), stdin);

    int count = 0;

    for(int i =0; str[i]!='\0'; i++){
        count++;
    }

    if(str[count-1]='\n'){
        count--;
    }

    int flag =1; 

    for(int i=0; i<count/2; i++){
        if(str[i]!=str[count-1-i]){
            flag=0;
            break;
        }



    }

    
        if(flag==0){
            printf("Not Palindrome");
        }

        else{
            printf("Palindrome");
        }


    return 0;
}