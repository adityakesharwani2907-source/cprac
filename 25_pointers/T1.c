#include <stdio.h>

int main () {

    int x = 34;
    float y = 5.64f;

    void *p;

    p = &x;

    printf("%d", *(int*)p);

    return 0;
}