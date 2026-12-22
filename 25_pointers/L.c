#include <stdio.h>

int main() {

    int x[] = {9, 12, 4};

    int *p = &x[1];

    printf("%d\n", *(p + 1));
    printf("%d\n", *(p));
    printf("%d\n", *(p - 1));

    return 0;
}