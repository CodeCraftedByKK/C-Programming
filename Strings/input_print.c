#include <stdio.h>
#include <string.h>

int main () {

    printf("Enter Your Name: ");

    char name[50];

    fgets(name, sizeof(name),stdin);

    printf("Hello, %s\nWelcome in String Section",name);



    return 0;
}