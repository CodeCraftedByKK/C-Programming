#include <stdio.h>
int main () {

    char str1[1000];

   scanf("%s", str1);

    char str2[1000];

    scanf("%s", str2);

    char final[2000];

    int i=0, j=0, k=0;


    while(str1[i]!='\0' || str2[j]!='\0'){

        if(str1[i]!='\0'){
            final[k] = str1[i];
            i++;
            k++;
        }

        if(str2[j]!='\0'){
            final[k] = str2[j];
            j++;
            k++;
        }

        final[k] = '\0';

       


    }

    final[k] = '\0';


     printf("%s",final);





    return 0;
}