#include <stdio.h>

int i = 0;

void aaa() {
    if(i < 3) {
        aaa();
        printf("%d~ ", i++);
    }
}

int main() {

    aaa();
    printf("\n#############--x--############");

    return 0;
}