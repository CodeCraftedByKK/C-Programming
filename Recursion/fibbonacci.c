#include <stdio.h>

int fibbo(int n) {

    if(n == 0) return 0;
    if(n == 1) return 1;

    int ans = fibbo(n-1) + fibbo(n-2);

    return ans;
}

int main() {

    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    

    printf("%d", fibbo(n));

    return 0;
}