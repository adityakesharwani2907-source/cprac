#include <stdio.h>

int main () {

    int a = 5, b = 2;
    int *p = &a, *q = &b;

    printf("%d\n", *p + *q);
    printf("%d\n", *p - *q);
    printf("%d\n", *p * *q);
    printf("%d\n", *p / *q);

    return 0;
}