#include <stdio.h>

void aaa(int n) {
    if(n > 0) {
        aaa(n-1);
        printf("-%d-\n", n);
    }
}

int main () {
    int t;

    printf("Enter a number: ");
    scanf("%d", &t);

    aaa(t);

    return 0;
}