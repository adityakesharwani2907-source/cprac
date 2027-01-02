#include <stdio.h>

int oddSum(int n) {
    if (n == 0) {
        return 0;
    }

    if (n % 2 != 0) {
        return n + oddSum(n - 1);
    }
    else {
        return oddSum(n - 1);
    }
}

int main() {
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    result = oddSum(n);

    printf("Sum of odd numbers = %d", result);

    return 0;
}