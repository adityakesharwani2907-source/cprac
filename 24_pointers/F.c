#include <stdio.h>

int main () {

    int x = 78;
    
    int y = &x;

    printf("%d\n", &x);
    printf("%d", y);

    return 0;
}