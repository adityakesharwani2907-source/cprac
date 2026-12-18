#include <stdio.h>

struct Student {
    char name[10];
    short age;
    float marks; 
};

int main () {

    struct Student x[3];

    struct Student *p = x;

    printf("%d\n", &x);
    printf("%d\n", &x[0]);
    printf("%d\n", &x[0].name);

    return 0;
}