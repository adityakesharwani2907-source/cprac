#include <stdio.h>

struct Student {
    char name[10];
    int age;
    float marks;
};

int main () {

    struct Student x[2];

    printf("%d", &x[0]);
    printf("\n%d", &x[1]);

    return 0;
}