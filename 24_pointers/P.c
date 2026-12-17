#include <stdio.h>

int main() {

    double x[] = {45.34, 78.45, 90.23};

    double *p = x;

    printf("%.2lf - %d\n", *(p+0), p+0);  // double -> 8 btes 
    printf("%.2lf - %d\n", *(p+1), p+1);  // p + 1 * 8 
    printf("%.2lf - %d"  , *(p+2), p+2);  // p + 2 * 8 

    return 0;
}