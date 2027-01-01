#include <stdio.h>
#include <stdlib.h>

int main () {

    int i;

    int *p = (int*)calloc(3, 4);

    *(p+0) = 11;
    *(p+1) = 22;
    *(p+2) = 33;

    for(i=0; i<3; i++) {
        printf("%d ", *(p+i));
    }

    printf("\nAddress Before: %d ", p);

    p = realloc(p, 20);

    printf("\nAdress After: %d", p);

    return 0;
}