#include <stdio.h>
#include <stdlib.h>

int main () {

    int *p = (int*)malloc(4);

    *p = 67;

    printf("%d", *p);

    free(p);

    return 0;
}