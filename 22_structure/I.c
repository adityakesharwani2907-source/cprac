#include <stdio.h>

struct Student {
    char name[25];
    short age;
    float marks;
};

int main() {

    struct Student a;

    printf("Enter your name: ");
    scanf("%[A-Za-z ]", a.name);

    printf("Enter your Age: ");
    scanf("%d", &a.age);

    printf("Enter your marks: ");
    scanf("%f", &a.marks);

    printf("\nName: %s", a.name);
    printf("\nAge: %d", a.age);
    printf("\nMarks: %.2f", a.marks);


    return 0;
}