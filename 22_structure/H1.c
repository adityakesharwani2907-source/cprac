#include <stdio.h>
#include <string.h>

struct Student {
    char name[25];
    short age;
    float marks;
}
a = {"mohan", 5, 78.91f}, b = {"sohan, 9, 89.33f"}, c = {"rohan", 12, 63.66f};

int main () {

    printf("\nName: %s", a.name);
    printf("\nAge: %d", a.age);
    printf("\nMarks: %.2f", a.marks);

    printf("\n\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    
    printf("\nName: %s", b.name);
    printf("\nAge: %d", b.age);
    printf("\nMarks: %.2f", b.marks);

    printf("\n\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("\nName: %s", c.name);
    printf("\nAge: %d", c.age);
    printf("\nMarks: %.2f", c.marks);

    return 0;
}