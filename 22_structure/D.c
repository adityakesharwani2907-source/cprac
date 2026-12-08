#include <stdio.h>

struct Student {
    char name[25];
    short age;
    float marks;
};

int main () {

    struct Student x;

    printf("name: %s", x.name);
    printf("age: %d", x.age);
    printf("marks: %f", x.marks);

     printf("\n---------------------------\n");
    
    x.name = "ganesh kumar";
    x.age = 12;
    x.marks = 78.45f;

    printf("\n---------------------------\n");

    printf("\nName: %s", x.name);
    printf("\nAge: %d", x.age);
    printf("\nMarks: %f", x.marks);


    return 0;
}

// error: incompatible types when assigning to type 'char[25]' from type 'char *'