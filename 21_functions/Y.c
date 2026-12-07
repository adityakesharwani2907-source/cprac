#include <stdio.h>

void aaa(int n) {
    printf("-%c-\n", 65+n);
    if(n > 0) {
        aaa(n-1);
    }
}

int main() {
    int t;

    printf("Enter a number: ");
    scanf("%d", &t);

    aaa(t);

    return 0;
}