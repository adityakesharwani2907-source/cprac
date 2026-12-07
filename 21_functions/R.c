#include <stdio.h>

int i = 0;

void aaa() {
    if(i < 3) {
        printf("%d~ ", i++);
        aaa();
    }
}

int main() {

    aaa();
    printf("\n#############--x--############");

    return 0;
}