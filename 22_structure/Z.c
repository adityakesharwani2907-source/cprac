#include <stdio.h>
#include <string.h>

struct Student {
    char name[10];
    short age;
    float marks;
};

void process(struct Student y) {
    printf("\nprocess - %d", &y);
}

int main() {
    
    struct Student y = {"sejal", 19, 87.87f};
    
    printf("\nmain - %d", &y);

    process(y);

    return 0;
}