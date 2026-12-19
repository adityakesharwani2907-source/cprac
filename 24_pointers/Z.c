#include <stdio.h>

void pro(int y[]) {
    y[0] = 100;
    y[1] = 200;
    y[2] = 300;
}

int main() {

    int x[] = {10, 20, 30};

    pro(x);

    printf("\nmain: %d %d %d", x[0], x[1], x[2]);

    return 0;
}