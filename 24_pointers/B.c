#include <stdio.h>

int main () {

    char  x  = 79;
    
    char  *t = &x;


    printf("variable x value(x): %d\n", x);
    printf("address of var x(&x): %d\n", &x);
    printf("variable t value(t): %d\n", t);
    printf("address of var t(&t): %d\n, &t");
    printf("value at address t(*t): %d\n", *t);

    return 0;
}