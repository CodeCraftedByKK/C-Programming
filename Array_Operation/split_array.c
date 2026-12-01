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

    for(int i=0; i<n/2; i++){
        printf("%d ",arr[i]);
    }

    printf("\n");

    for(int i=n/2; i<n; i++){
        printf("%d ",arr[i]);
    }

    return 0;
}