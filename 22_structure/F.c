#include <stdio.h>
#include <string.h>

struct Student {
    char name[25];
    short age;
    float marks;
};

int main() {

    struct Student a;
    struct Student b;
    struct Student c;

    strcpy(a.name, "jay kumar");
    a.age = 12;
    a.marks = 67.34f;

    strcpy(b.name, "vijay saxena");
    b.age = 21;
    b.marks = 89.34f;
    
    strcpy(c.name, "rajiv dixit");
    c.age = 17;
    c.marks = 78.22f;

    printf("\nName: %s", a.name);
    printf("\nAge: %d", a.age);
    printf("\nMarks: %.2f", a.marks);

    printf("\n---------------------------\n");

    printf("\nName: %s", b.name);
    printf("\nAge: %d", b.age);
    printf("\nMarks: %.2f", b.marks);

    printf("\n---------------------------\n");

    printf("\nName: %s", c.name);
    printf("\nAge: %d", c.age);
    printf("\nMarks: %.2f", c.marks);


    return 0;
}