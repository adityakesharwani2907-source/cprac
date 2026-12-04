#include <stdio.h>

// function definition
int add(int x, int y) {

    int sum = 0;
    sum = x + y;

    return sum;
}

int main() {

    int a, b;

    printf("Enter 2 numbers: ");
    scanf("%d%d", &a, &b);

    // function call ...
    // printf("%d + %d = %d", a, b, add(a, b));
    printf("%d + %d = %d", a, b, add(b, a));

    return 0;
}