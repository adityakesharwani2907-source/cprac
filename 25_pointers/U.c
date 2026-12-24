#include <stdio.h>

int main () {

    int x = 34;
    float y = 5.67f;

    // void pointer....
    void *p;

    p = &x;

    printf("%d", *(int*)p);

    p = &y;

    printf("\n%f", *(float*)p);

    return 0;
}