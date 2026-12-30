#include <stdio.h>
#include <stdlib.h>

int main () {

    int *q = (int*)calloc(5, 4);

    *(q+0) = 47;
    *(q+1) = 23;
    *(q+2) = 63;
    *(q+3) = 18;
    *(q+4) = 7;

    printf("%d %d %d %d %d", *(q+0), *(q+1), *(q+2), *(q+3), *(q+4));

    free(q);

    return 0;
}