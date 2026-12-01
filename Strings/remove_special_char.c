#include <stdio.h>
int main () {

    printf("Enter String: ");
    char str[100];

    fgets(str,sizeof(str), stdin);

    int j = 0;
    for(int i=0; str[i]!='\0'; i++){
        if(str[i] >= 'A' && str[i] <= 'Z' || 
             str[i] >= 'a' && str[i] <= 'z'
        ){
            str[j]  = str [i];
            j++;
        }

      
    }

      str[j] = '\0';

    printf("%s",str);





    return 0;
}