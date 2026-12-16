#include <stdio.h>

int main () {

    int x[] = {15, 45, 25};

    printf("%d - %d\n", x[0], &x[0]);
    printf("%d - %d\n", x[1], &x[1]);
    printf("%d - %d\n", x[2], &x[2]);

    printf("\n\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n\n");

    printf("%d - %d\n", *(x+0), x+0);
    printf("%d - %d\n", *(x+1), x+1);
    printf("%d - %d\n", *(x+2), x+2);

    return 0;
}