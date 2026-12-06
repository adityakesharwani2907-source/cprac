#include <stdio.h>

void aaa() {
    printf("~");
    aaa(); // Recursive function call...
}

int main() {

    aaa();
    printf("\n#########################");

    return 0;
}