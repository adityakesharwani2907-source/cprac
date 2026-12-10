#include <stdio.h>

struct Student {
    char name[25];
    short age;
    float marks;
};

int main() {

    struct Student a;
    struct Student b;
    struct Student c;

    printf("Enter your name: \n");
    scanf("%[A-Za-z ]", a.name);

    printf("Enter your Age: \n");
    scanf("%d", &a.age);

    printf("Enter your marks: \n");
    scanf("%f", &a.marks);

    fflush(stdin);
    printf("Enter your name: \n");
    scanf("%[A-Za-z ]", b.name);

    printf("Enter your Age: \n");
    scanf("%d", &b.age);

    printf("Enter your marks: \n");
    scanf("%f", &b.marks);

    fflush(stdin);
    printf("Enter your name: \n");
    scanf("%[A-Za-z ]", c.name);

    printf("Enter your Age: \n");
    scanf("%d", &c.age);

    printf("Enter your marks: \n");
    scanf("%f", &c.marks);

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