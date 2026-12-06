#include <stdio.h>

int i = 0;

void aaa() {
    printf("%d~ ", i++);
    aaa(); 
    // Recursive function call...
}

int main() {

    aaa();
    printf("\n#########################");

    return 0;
}