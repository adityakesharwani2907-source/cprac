#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[25];
    short age;
    float marks;
} Student;

int main() {

    Student *p = (Student*)malloc(sizeof(Student));

    printf("Enter your name: ");
    scanf("%[A-Za-z ]", &p->name);

    printf("Enter your age: ");
    scanf("%d", &p->age);

    printf("Enter your marks: ");
    scanf("%f", &p->marks);

    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Name: %s\nAge: %d\nMarks: %f", p->name, p->age, p->marks);

    return 0;
}