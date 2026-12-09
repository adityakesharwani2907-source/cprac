#include <stdio.h>
#include <string.h>

struct Student {
    char name[25];
    short age;
    float marks;
};

int main() {

    struct Student a = {"umesh singh", 27, 99.99f};

    // strcpy(a.name, "sajal kumar");
    // a.age = 12;
    // a.marks = 67.34f;

    printf("\nName: %s", a.name);
    printf("\nAge: %d", a.age);
    printf("\nMarks: %.2f", a.marks);


    return 0;
}