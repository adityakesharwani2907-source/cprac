#include <stdio.h>

int main() {

    int z[] = {23, 45, 32};
    int *p = &z[0], *q = &z[1];

    printf("%d\n", p + q);
    printf("%d\n", p - q);  // OK
    printf("%d\n", p * q);
    printf("%d\n", p / q);

    return 0;
}


// N.c: In function 'main':
// N.c:8:22: error: invalid operands to binary + (have 'int *' and 'int *')
// N.c:10:22: error: invalid operands to binary * (have 'int *' and 'int *')
// N.c:11:22: error: invalid operands to binary / (have 'int *' and 'int *')