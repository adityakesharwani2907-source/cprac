#include <stdio.h>

struct Student {
    char name[25];
    short age;
    float marks;
};

int main() {

    int n, i;

    printf("How many students: ");
    scanf("%d", &n);

    struct Student x[n];

    for(i = 0; i < n; i++) {
        fflush(stdin);
        printf("Enter your name: ");
        scanf("%[A-Za-z ]", x[i].name);

        printf("Enter your Age: ");
        scanf("%d", &x[i].age);

        printf("Enter your marks: ");
        scanf("%f", &x[i].marks);
    }

    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    for(i = 0; i < n; i++) {
        printf("\nName: %s", x[i].name);
        printf("\nAge: %d", x[i].age);
        printf("\nMarks: %.2f\n", x[i].marks);
    }

    return 0;
}