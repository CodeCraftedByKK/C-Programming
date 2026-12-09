#include <stdio.h>
int main () {
    int n;
    printf("Enter Size");
    scanf("%d",&n);

    int arr[n];

    printf("Enter array: ");

    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);

    }

    int flag = 0;

    for(int i=0; i<n/2; i++){
        if(arr[i]!=arr[n-1-i]){
            flag=1;
            break;
        }
    }

    if(flag==0){
        printf("palindrome");
    }

    else{
        printf("Not");
    }

    return 0;
}