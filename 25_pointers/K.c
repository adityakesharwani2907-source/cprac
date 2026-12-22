#include <stdio.h>

int main () {

    int x[] = {12, 34, 56,};

    int (*p) [3] = &x;

    printf("%d\n", (*p) [0]);
    printf("%d\n", (*p) [1]);
    printf("%d\n", (*p) [2]);

    return 0;
}