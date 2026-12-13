#include <stdio.h>

typedef struct {
    char name[10];
    short age;
    float marks[5];
} Student;

int main () {

  student x;

  printf("%d", sizeof(x));  

  return 0;
}
