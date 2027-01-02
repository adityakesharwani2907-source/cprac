#include <stdio.h>

int evenSum(int n) {
    
    if (n == 0) {
        return 0;
    }

    if (n % 2 == 0) {
        return n + evenSum(n - 1);
    }
    else {
        return evenSum(n - 1);
    }
}

int main() {
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    result = evenSum(n);

    printf("Sum of even numbers = %d", result);

    return 0;

}