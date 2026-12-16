#include <stdio.h>

int main () {

    int x[] = {12, 34, 56};

    printf("%d\n",x);
    printf("%d", &x[0]);

    return 0;
}