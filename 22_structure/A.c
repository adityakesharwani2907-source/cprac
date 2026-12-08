#include <stdio.h>

struct Student {
    char name[25];
    short age;
    float marks;
};

int main() {

    struct Student x;

    printf("Size of structure Student: %d", sizeof(x));
    printf("\nSize of structure Student: %d", sizeof(struct Student));

    return 0;
}