#include <stdio.h>
#include <string.h>

struct Student {
    char name[10];
    short age;
    float marks;
};

void process(struct Student y) {
    printf("\n+++++++++++++++^^^^^^+++++++++++++\n");
    printf("\n%s", y.name);
    printf("\n%d", y.age);
    printf("\n%.2f", y.marks);

    strcpy(y.name, "AAdi");
    y.age = 13;
    y.marks = 91.23f;

    printf("\n++++++++++++++++++++++++++++++++++\n");
    printf("\n%s", y.name);
    printf("\n%d", y.age);
    printf("\n%.2f", y.marks);
}

int main() {
    
    struct Student y = {"sejal", 12, 99.23f};
    
    printf("~%s", y.name);
    printf("\n~%d", y.age);
    printf("\n~%.2f", y.marks);
    
    process(y);
    printf("\n++++++++++++~~~~~~~~~~~++++++++++++\n");

    printf("\n~%s", y.name);
    printf("\n~%d", y.age);
    printf("\n~%.2f", y.marks);

    return 0;
}