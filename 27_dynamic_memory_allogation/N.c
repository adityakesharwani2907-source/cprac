#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[25];
    short age;
    float marks;
}  Student;

int main() {
    
    int n, i;

    printf("How many students: ");
    scanf("%d", &n);

    Student *p = (Student*)calloc(n, sizeof(Student));

    for(i = 0; i < n; i++) {
        fflush(stdin);
        printf("Enter your name: ");
        scanf("%[A-Za-z ]", &(p+i)->name);
    
        printf("Enter your age: ");
        scanf("%d", &(p+i)->age);
    
        printf("Enter your marks: ");
        scanf("%f", &(p+i)->marks);
    }

    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~\n");

    
    for(i = 0; i < n; i++) {
        printf("\nName: %s\nAge: %d\nMarks: %f", (p+i)->name, (p+i)->age, (p+i)->marks);
    }

    return 0;
}