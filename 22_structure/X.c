#include <stdio.h>
#include <string.h>

struct Student {
    char name[10];
    short age;
    float marks;
};

void process(struct Student t) {
    strcpy(t.name, "jagat");
    t.age = 13;
    t.marks = 91.23f;
}

int main() {

    struct Student y = {"Ayush", 16, 67.34f};

    printf("%s", y.name);
    printf("\n%d", y.age);
    printf("\n%.2f", y.marks);

    process(y);

    printf("\n%s", y.name);
    printf("\n%d", y.age);
    printf("\n%.2f", y.marks);

    return 0;
}