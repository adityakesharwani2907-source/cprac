#include <stdio.h>
#include <stdlib.h>
int main () {

    // int *p = (int*)malloc(4);
    int *p = (int*)malloc(sizeof(int));

    *p = 67;

    printf("%d", *p);

    free(p);

    return 0;
}