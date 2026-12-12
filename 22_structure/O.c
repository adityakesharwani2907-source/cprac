#include <stdio.h>

struct Student {
    char name[10];
    short age;
    char phone[2][11];
};

int main() {

    struct Student x;

    printf("Enter your name: ");
    scanf("%[A-Za-z0-9 ]", &x.name);

    printf("Enter your age: ");
    scanf("%d", &x.age);

    fflush(stdin);
    printf("Enter your 1st phone: ");
    scanf("%[0-9]", &x.phone[0]);
    
    fflush(stdin);
    printf("Enter your 2nd phone: ");
    scanf("%[0-9]", &x.phone[1]);

    printf("\n+++++++++++++++++++++++++++++++\n\n");

    printf("My Name Is: %s", x.name);
    printf("\nMy Age: %d", x.age);
    printf("\nMy 1st Phone: %s", x.phone[0]);
    printf("\nMy 2nd Phone: %s", x.phone[1]);

    return 0;
}