#include <stdio.h>

void process(int y[]) {
    printf("Process: %d %d %d", y[0], y[1], y[2]);
}

int main() {

    int x[] = {34, 67, 89};

    process(x);

    return 0;
}