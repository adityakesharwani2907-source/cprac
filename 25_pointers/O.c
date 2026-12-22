#include <stdio.h>

int main() {              
            //100 104 108 112 116
    int z[] = {23, 45, 32, 56, 78};
    int *p = &z[4], *q = &z[1];

    // printf("%d\n", p + q);
                //116 - 104 => 12 bytes => 12/4 => 3 
    printf("%d\n", p - q);  // OK
    // printf("%d\n", p * q);
    // printf("%d\n", p / q);

    return 0;
}