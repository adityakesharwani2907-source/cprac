#include <stdio.h>

int func(int x, int y ) {
    return x - y;  
    //Expression  
}

int main () {

    int a, b;
    
    printf("Enter 2 Numbers: ");
    scanf("%d%d", &a, &b);

    printf("%d - %d = %d", a, b, func(a, b));

    return 0;
}