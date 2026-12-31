#include <stdio.h>
#include <stdlib.h>

int main() {

    int *q = (int*)malloc(5 * sizeof(int));

    printf("%d %d %d %d %d\n", *(q+0), *(q+1), *(q+2), *(q+3), *(q+4));

    *(q+0) = 23;
    *(q+1) = 67;
    *(q+2) = 54;
    *(q+3) = 18;
    *(q+4) = 99;

    printf("%d %d %d %d %d", *(q+0), *(q+1), *(q+2), *(q+3), *(q+4));

    free(q);

    return 0;
}