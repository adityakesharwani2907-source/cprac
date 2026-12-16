#include <stdio.h>

int main () {

    int x[] = {15, 45, 25};

    int *y = x;

    printf("%d - %d\n", *(y+0), y+0);
    printf("%d - %d\n", *(y+1), y+1);
    printf("%d - %d\n", *(y+2), y+2);
    
    printf("\n\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n\n");
    
    printf("%d - %d\n", y[0], &y[0]);
    printf("%d - %d\n", y[1], &y[1]);
    printf("%d - %d\n", y[2], &y[2]);

    return 0;
}