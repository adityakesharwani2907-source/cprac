#include <stdio.h>

void aaa(int n) {
    printf("-%d-\n", n);
    if(n > 0) {
        aaa(n-1);
    }
}

int main () {
    int t;
    
    printf("Enter a number: ");
    scanf("%d", &t);

    aaa(t);
    
    return 0;
}