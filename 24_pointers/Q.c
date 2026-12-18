#include <stdio.h>

struct Student {
    char name[10];
    short age;
    float marks; 
};

int main() {

    struct Student x = {"yamraj", 10000, 100.f};

    struct Student *p = &x;

    printf("Name: %s\n", x.name);
    printf("Age: %d\n", x.age);
    printf("Marks: %f\n", x.marks);
    printf("\n-------------------\n");
    printf("Name: %s\n", p->name);
    printf("Age: %d\n", p->age);
    printf("Marks: %f\n", p->marks);

    return 0;
}