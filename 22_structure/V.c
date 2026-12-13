#include <stdio.h>

struct Student {
    char name[10];
    short age;
    float marks;
};

void process(struct Student y) {
    printf("%s", y.name);
    printf("\n%d", y.age);
    printf("\n%.2f", y.marks);
}

int main() {

    struct Student x = {"garvita", 14, 82.45f};

    process(x);

    return 0;
}