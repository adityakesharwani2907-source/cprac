#include <stdio.h>

int main () {

    char *a;
    short *b;
    int *c;
    long long *d;
    float *e;
    double *f;
    long double *g;

    printf("sizeof char *: %d\n", sizeof(a));
    printf("sizeof short *: %d\n", sizeof(b));
    printf("sizeof int *: %d\n", sizeof(c));
    printf("sizeof long long *: %d\n", sizeof(d));
    printf("sizeof float *: %d\n", sizeof(e));
    printf("sizeof double *: %d\n", sizeof(f));
    printf("sizeof long double *: %d\n", sizeof(g));

    return 0;
}