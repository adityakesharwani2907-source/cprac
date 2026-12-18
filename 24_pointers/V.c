#include <stdio.h>

void pro(int y[]) {
    printf("pro: %d %d %d", y[0], y[1], y[2]);
    printf("\nsizeof y: %d", sizeof(y));
}

int main() {

    int x[] = {45, 67, 23};

    pro(x);

    printf("\nmain: %d %d %d", x[0], x[1], x[2]);
    printf("\nsizeof x: %d", sizeof(x));

    return 0;
}