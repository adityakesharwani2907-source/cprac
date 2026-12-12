#include <stdio.h>

struct Student {
    char name[10];
    short age;
    float marks;
};

int main() {

    struct Student x[2];

    printf("%d", &x);
    printf("\n%d", &x[0]);
    printf("\n%d", &x[0].name);

    return 0;
}