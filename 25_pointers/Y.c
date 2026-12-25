#include <stdio.h>

int main () {

    int x = 99;

    int *a = &x;
    int **b = &a;
    int ***c = &b;

    printf("%d - %d\n", &x, x);
    printf("%d - %d\n", &a, a);
    printf("%d - %d\n", &b, b);
    printf("%d - %d\n", &c, c);


    return 0;
}