#include <stdio.h>
#include <string.h>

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

    printf("\n---------------------------\n");
    
    // x.name = "ganesh kumar";
    strcpy(x.name, "ganesh kumar");
    x.age = 12;
    x.marks = 78.45f;

    printf("\n---------------------------\n");

    printf("\nName: %s", x.name);
    printf("\nAge: %d", x.age);
    printf("\nMarks: %.2f", x.marks);

    return 0;
}