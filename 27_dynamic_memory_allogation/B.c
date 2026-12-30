#include <stdio.h>
#include <stdlib.h>

int main() {

    int *p = (int*)malloc(4);

    printf("%d", *p);

    *p = 67;

    printf("\n%d", *p);

    free(p);

    return 0;
}