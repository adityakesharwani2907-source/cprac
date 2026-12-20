#include <stdio.h>

struct Student {
    char name[10];
    short age;
    float marks;
};

int main () {

    struct Student x = {"Aavya", 14, 78.96f};

    printf("%d\n", x);
    printf("%d\n", &x);
    printf("%d\n", &x.name);
    printf("%d\n", &x.age);
    printf("%d\n", &x.marks);

    return 0;
}