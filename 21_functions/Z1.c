#include <stdio.h>

int fact(int n) {
    if(n == 0)
        return 1;

    return n * fact(n-1);
}

int main() {

    int t, y;

    printf("Enter a number: ");
    scanf("%d", &t);

    y = fact(t);

    printf("Factorial of %d is %d", t, y);

    return 0;
}