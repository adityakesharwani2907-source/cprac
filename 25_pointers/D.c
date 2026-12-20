#include <stdio.h>

struct Student {
    char name[10];
    short age;
    float marks;
};

void pro(struct Student *p) {
    printf("\npro: Name: %s\n Age: %d\n Marks: %f", p->name, p->age, p->marks);
}

int main () {

    struct Student x = {"samar", 43, 78.76f};

    pro(&x);

    return 0;
}