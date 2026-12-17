#include <stdio.h>

int main () {

    long double x[] = {45.78,  78.44, 65.90};

    long double *p = x;

    printf("%d\n", p+0);  // long double -> 16 btes 
    printf("%d\n", p+1);  // p + 1 * 16 
    printf("%d", p+2);  // p + 2 * 16 


    return 0;
}