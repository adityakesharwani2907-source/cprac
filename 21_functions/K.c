#include <stdio.h>

void aaa() {
    printf("\nQ");
    ccc();
    printf("\nE");
}

void bbb() {
    printf("\nG");
}

void ccc() {
    printf("\nY");
    bbb();
    printf("\nJ");
}

int main() {
    printf("\nW");
    aaa();
    printf("\nH");

    return 0;
}