#include <stdio.h>

struct Student {
    char name[10];
    short age;
    float marks;
};

int main() {

    struct Student x;

    printf("%d", &x);
    printf("\n%d", &x.name);

    return 0;
}