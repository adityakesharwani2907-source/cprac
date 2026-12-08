#include <stdio.h>

void a2(int n) {
    if(n > 0) {
        printf("* ");
        a2(n-1);
    }
}

void a1(int n) {
    if(n > 0) {
        a2(n);
        printf("\n");
        a1(n-1);
    }
}

int main() {

    int t;

    printf("Enter a number: ");
    scanf("%d", &t);

    a1(t);

    return 0;
}