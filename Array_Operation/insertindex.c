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

    printf("Enter index: ");


    int index;
    scanf("%d",&index);


    printf("Enter value: ");

    int value;
    scanf("%d",&value);

    for(int i = index; i<n; i++){
        arr[i+1] = arr[i];
    }

    for(int i=0; i<n; i++){
        printf("%d",arr[i]);
    }

    return 0;
}