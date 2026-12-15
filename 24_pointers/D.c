#include <stdio.h>

int main() {

    float z = 7.8f;

    float *t;

    t = &z;

    printf("z value: %f\n", z);
    printf("z's address: %d\n", &z);
    printf("t value: %d\n", t);
    printf("t's address: %d\n", &t);
    printf("value at address t: %f\n", *t);

    return 0;
}