#include <stdio.h>

struct Student {
    char name[10];
    short age;
    float marks;
};

int main() {

    struct Student x;

    printf("%d", &x.name);
    printf("\n%d", &x.age);
    printf("\n%d", &x.marks);

    return 0;
}