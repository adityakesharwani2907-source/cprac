#include <stdio.h>

int main () {

    int x = 99;

    int *a = &x;
    int **b = &a;
    int ***c = &b;

    printf("%d - %d\n", &x, x);
    printf("%d - %d - %d\n", &a, a, *a);
    printf("%d - %d - %d\n", &b, b, *b);
    printf("%d - %d - %d\n", &c, c, *c);

    return 0;

    return 0;
}