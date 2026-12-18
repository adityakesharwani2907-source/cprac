#include <stdio.h>

struct Student {
    char name[10];
    short age;
    float marks;
};

int main () {

    struct Student x[3];

    struct Student *p = x;

    printf("%d\n", &x[0]);
    printf("%d\n", &x[1]);
    printf("%d\n", &x[2]);


    printf("\n---------------\n");
    
    
    printf("%d\n", p+0);
    printf("%d\n", p+1);
    printf("%d\n", p+2);
    
    return 0;
}