#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[25];
    short age;
    float marks;
}
a = {"yamraj kumar", 1000, 100.0f};

int main () {

    printf("\nName: %s", a.name);
    printf("\nAge: %d", a.age);
    printf("\nMarks: %.2f", a.marks);

    return 0;
    
}