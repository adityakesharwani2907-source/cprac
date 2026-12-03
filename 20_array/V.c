#include <stdio.h>

int main () {

    char x[] [9] = {"Mohandas", "raghu", "aaditya", "vamika", "aavya"};
    int i;

    int size = sizeof(x) / sizeof(x[0]);

    for(i = 0; i < size; i++)
        printf("%s\n", x[i]);

    return 0;
}