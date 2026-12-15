#include <stdio.h>

void process(int *t) {
    *t = *t * 2;
}

int main () {

    int x = 40;

    process(&x);

    printf("%d", x);

    return 0;
}