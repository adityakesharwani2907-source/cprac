#include <stdio.h>

void pro() {
    printf("@");
    info();
}

void info() {
    printf("^");
    pro();
}

int main () {
    pro();
    printf("*************");

    return 0;
}