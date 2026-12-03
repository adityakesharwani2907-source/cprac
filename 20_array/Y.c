#include <stdio.h>
#include <string.h>

int main() {

    char name[25];

    printf("Enter your name: ");
    scanf("%[A-Za-z ]", name);

    printf("Array size: %d\n", sizeof(name));
    printf("String size: %d", strlen(name));

    return 0;
}