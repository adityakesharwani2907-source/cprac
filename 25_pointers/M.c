#include <stdio.h>

int main() {

    int x[] = {9, 12, 4};

    int *p = &x[1];

    printf("%d\n", p + 1);
    printf("%d\n", p);
    printf("%d\n", p - 1);
    // printf("%d\n", p * 1);  // not ok
    // printf("%d\n", p / 1);  // not ok

    return 0;
}


// L.c: In function 'main':
// L.c:11:22: error: invalid operands to binary * (have 'int *' and 'int')
// L.c:12:22: error: invalid operands to binary / (have 'int *' and 'int')