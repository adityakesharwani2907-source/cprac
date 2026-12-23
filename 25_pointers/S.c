#include <stdio.h>

int* pro() {
    int x = 90;

    return &x;
}

int main() {

    // dangling pointer...
    int *p = pro();    

    return 0;
}