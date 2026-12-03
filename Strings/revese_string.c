#include <stdio.h>
#include <string.h>

int main () {
    printf("Enter String: ");
    char str[100];
    fgets(str,sizeof(str), stdin);

    int count = 0; 

    for(int i =0; str[i]!='\0'; i++){
        count++;    }

      
        for(int i=0; i<count/2; i++){
            char temp = str[i];
            str[i] = str[count-i-1];
            str[count-i-1] = temp;

        }

        printf("Reversed String: %s",str);



    return 0;
}