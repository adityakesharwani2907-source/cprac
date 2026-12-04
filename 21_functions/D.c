#include <stdio.h>

int subt(int x, int y) {
    int sub = 0;
    sub = x - y;

    return sub;
}

int main() {

    int a, b;

    printf("Enter 2 numbers: ");
    scanf("%d%d", &a, &b);

    // printf("%d - %d = %d", a, b, subt(a, b));
    printf("%d - %d = %d", a, b, subt(b, a));


    return 0;
}