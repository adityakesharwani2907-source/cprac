#include <stdio.h>
#include <string.h>

struct Student {
    char name[10];
    short age;
    float marks;    
};

void pro(struct  Student *p) {
    strcpy(p->name, "samrat");
    p->age = 56;
    p->marks = 87.67f;
}

int main () {

    struct Student x = {"samar", 56, 87.67f};

    pro(&x);
    printf("\npro: Name: %s\nAge: %d\nMarks: %f", x.name, x.age, x.marks);

    return 0;
}