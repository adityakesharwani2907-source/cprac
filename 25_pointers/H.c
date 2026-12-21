#include <stdio.h>

int main () {

    char name[10];

    printf("Enter your name: ");
    scanf("%s[A-Za-z ]", &name);

    printf("\n\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n\n");

    printf("Name: %s", name);

    return 0;
}