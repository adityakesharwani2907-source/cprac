#include <stdio.h>

struct Student {
    char name[25];
    short age;
    float marks;
};

int main() {

    // local structure variable declaration...
    struct Student x;

    printf("Name: %s", x.name);
    printf("\nAge: %d", x.age);
    printf("\nMarks: %f", x.marks);

    return 0;
}