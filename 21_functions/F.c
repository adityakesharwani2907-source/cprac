#include <stdio.h>

int func1 () {
    return 777;
}

int func() {
    return func1 ();
}

int main () {
    
    printf("%d", func());

    return 0;
}