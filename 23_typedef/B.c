#include <stdio.h>

typedef long double ram;

int main () {

    ram x;

    printf("%d", sizeof(ram));
    printf("\n%d", sizeof(x));

    return 0;
}