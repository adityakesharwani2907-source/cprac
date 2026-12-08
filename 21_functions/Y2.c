#include <stdio.h>

void aaa(int n) {
    if(n > 0) {
        printf("-%c-\n", 65+n-1);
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