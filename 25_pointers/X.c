#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int subt(int a, int b) {
    return a - b;
}

int main () {

    int n, x, y;

    int (*p) () = NULL;

    printf("Press 1 for addition and 2 for subtraction: ");
    scanf("%d", &n);

    if(n == 1)
        p = &add;
    else
        p = &subt;

    printf("Enter 2 numbers: ");
    scanf("%d%d", &x, &y);

    int t = (*p) (x, y);

    printf("%d", t);

    return  0;
}