#include <stdio.h>

void Numbers(int n) {
    if (n == 0) {
        return;
    }

    Numbers(n - 1);
    printf("%d ", n);
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    Numbers(n);

    return 0;
}