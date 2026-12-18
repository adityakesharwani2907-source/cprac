#include <stdio.h>

struct Student {
    char name[10];
    short age;
    float marks; 
};

int main() {

    struct Student x[] = {
        {"raju", 4, 89.23f},
        {"jaggu", 6, 78.34f},
        {"bheem", 9, 99.99f}
   };

    struct Student *p = x;
    
    printf("%s\n", (p+0)->name);
    printf("%s\n", (p+1)->name);
    printf("%s\n", (p+2)->name);

    return 0;
}