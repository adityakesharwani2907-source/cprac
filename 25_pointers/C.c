#include <stdio.h>

struct Student {
    char name[10];
    short age;
    float marks;
};

void pro(struct Student *p) {
    printf("\np: %d", p);
}

int main () {

    struct Student x = {"Samar" , 43, 76.87f};

    printf("main: &x: %d", &x);
    pro(&x);

    return 0;
}