#include <stdio.h>

int main () {

    int w[3] [2], i, j;

    int sz1 = sizeof(w) / sizeof(w[2]);

    for(i= 0; i < sz1; i++) {
        printf("%d\n", w[i]);
    }

    return 0;
}