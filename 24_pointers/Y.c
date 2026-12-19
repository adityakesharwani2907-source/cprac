#include <stdio.h>

void pro(int *y) {
    *y = 23;
}

int main() {

    int x = 90;

    // pass by reference...
    pro(&x);

    printf("%d", x);

    return 0;
}