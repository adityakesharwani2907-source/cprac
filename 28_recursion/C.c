#include <stdio.h>

void hello(int n) {

    if(n == 0){
        return;        
    }

    printf("Hello World\n");
    hello(n-1);
}

int main () {

    int n;

    printf("Enter a Number: ");
    scanf("%d ", &n);

    hello(n);
    
    return 0;
}