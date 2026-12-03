#include <stdio.h>

int main() {

    int i, n;

    printf("Haw many records you want to handle: ");
    scanf("%d", &n);

    int x[n];

    printf("%d", sizeof(x)/sizeof(int));

    return 0;
}