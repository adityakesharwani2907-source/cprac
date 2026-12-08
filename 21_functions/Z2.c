#include <stdio.h>

int sum(int n) {
    if(n == 1)
        return 1;

    return n + sum(n-1);   
}

int main() {

    int t, result;

    printf("Enter a number: ");
    scanf("%d", &t);

    result = sum(t);

    printf("Sum of first %d numbers is: %d", t, result);

    return 0;
}