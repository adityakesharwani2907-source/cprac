#include <stdio.h>

int* pro(int *y) {
    printf("\npro");

    return y;
}

int main () {

    int x[] = {34, 56, 78};

    int *z = pro(x);

    printf("\nmain: %d %d %d", *(z+0), *(z+1), *(z+2));


    return 0;
}