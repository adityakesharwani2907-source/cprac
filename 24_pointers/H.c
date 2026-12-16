#include <stdio.h>

int main () {

    float x = 6.5f;

    short *w = &x;

    printf("%f\n", x);
    printf("%f\n", *w)

    return 0;
}