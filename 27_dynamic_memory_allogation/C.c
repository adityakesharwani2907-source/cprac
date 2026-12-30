#include <stdio.h>
#include <stdlib.h>

int main () {

    int w = 90, v = 2, q = 9;

    int *p = (int*)malloc(4);
    int *r = (int*)malloc(4);
    int *t = (int*)malloc(4);

    printf("%d %d %d\n", &w, &v, &q);
    printf("%d %d %d\n", p, r, t);

    free(p);

    return 0;
}