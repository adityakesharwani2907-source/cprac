#include <stdio.h>

void Numbers(int n) {
    if(n == 0) {
        return;
    }

    printf("%d ", n);
    Numbers(n - 1);
}

int main () {
    int n;

    printf("Enter a Number: ");
    scanf("%d", &n);

    Numbers(n);

    return 0;

}