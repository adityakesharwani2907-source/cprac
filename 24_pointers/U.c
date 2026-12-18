#include <stdio.h>

struct Student {
    char name[10];
    short age;
    float marks; 
};

int main() {

    int n, i;

    printf("How many records: ");
    scanf("%d", &n);

    struct Student x[n];
    struct Student *p = x;

    for(i = 0; i < n; i++) {
        fflush(stdin);
        
        printf("Enter Name: ");
        scanf("%[A-Za-z ]", (p+i)->name);

        printf("Enter Age: ");
        scanf("%d", &(p+i)->age);

        printf("Enter Marks: ");
        scanf("%f", &(p+i)->marks);
    }

    printf("\n+++++++++++++++++++++++++\n");
    for(i = 0; i < n; i++) {
        printf("%s %d %.2f\n", (p+i)->name, (p+i)->age, (p+i)->marks);
    }

    return 0;
}