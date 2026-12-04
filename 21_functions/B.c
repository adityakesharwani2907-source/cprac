#include <stdio.h>

    // function defination
    int add(int x, int y) {
        printf("\n~~~ x: %d - y: %d~~~~", x, y);
        int sum = 0;
        sum = x + y;

        return sum;
    }

int main () {

    int a, b, i;

    for(i = 0; i < 3; i++) {
        printf("\nEnter 2 numbers: ");
        scanf("%d%d", &a, &b);

        function call.....!!!!
        printf("\n%d + %d = %d", a, b, add(a, b));
    }
    
    return 0;
}