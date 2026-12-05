#include <stdio.h>

int[] pro() {
    int x[] = {11, 13, 18};

    return x;
}

int main() {

    int y[] = pro();

    printf("%d %d %d", y[0], y[1], y[2]);

    return 0;
}

// warning: function returns address of local variable
// Error...