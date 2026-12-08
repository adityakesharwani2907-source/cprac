#include <stdio.h>

struct Student {
    char name[25];
    short age;
    float marks;
};

// global structure variable declaration...
struct Student x;

int main() {

    printf("Name: %s", x.name);
    printf("\nAge: %d", x.age);
    printf("\nMarks: %f", x.marks);

    return 0;
}