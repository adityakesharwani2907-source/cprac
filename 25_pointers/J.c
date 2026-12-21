#include <stdio.h>

int main () {

    int a = 99, b = 65, c = 78;

    int *x[3];

    x[0] = &a;
    x[1] = &b;
    x[2] = &c;

    printf("a: %d\nb: %d\nc: %d", *x[0], *x[1], *x[2] );

    return 0;
}