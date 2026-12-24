#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int main () {

    int (*p) () = &add;

    printf("\n~~~~~~~~~~~~~~~~~~~~\n");

    int y = (*p) (12, 45);

    printf("%d", y);

    return 0;
}