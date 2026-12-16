#include <stdio.h>

int main () {

    int x[] = {34, 19, 87};

    int *y = x;

    printf("%d - %d\n", x[0], &x[0]);
    printf("%d - %d\n", x[1], &x[1]);
    printf("%d - %d\n", x[2], &x[2]);
    // printf("%d - %d\n", x[0], y+0);
    // printf("%d - %d\n", x[1], y+1);
    // printf("%d - %d\n", x[2], y+2);


    return 0;
}