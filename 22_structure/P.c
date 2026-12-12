#include <stdio.h>

struct Student {
    char name[10];
    short age;
    struct Address {
        char city[10];
        char pin[7];
        char phone[2][11];
    } address;
};

int main() {

    struct Student x;

    printf("Enter your name: ");
    scanf("%[A-Za-z0-9 ]", &x.name);

    printf("Enter your age: ");
    scanf("%d", &x.age);

    printf("Enter Address Details: \n");
    
    fflush(stdin);
    printf("Enter City: ");
    scanf("%[A-Za-z]", &x.address.city);
    
    fflush(stdin);
    printf("Enter Pin Number: ");
    scanf("%[0-9]", &x.address.pin);

    fflush(stdin);
    printf("Enter your 1st phone: ");
    scanf("%[0-9]", &x.address.phone[0]);
    
    fflush(stdin);
    printf("Enter your 2nd phone: ");
    scanf("%[0-9]", &x.address.phone[1]);

    printf("\n+++++++++++++++++++++++++++++++\n");

    printf("My Name Is: %s", x.name);
    printf("\nMy Age: %d", x.age);
    printf("\nMy Address: ");
    printf("\n\tMy City: %s", x.address.city);
    printf("\n\tMy Pin: %s", x.address.pin);
    printf("\n\tMy 1st Phone: %s", x.address.phone[0]);
    printf("\n\tMy 2nd Phone: %s", x.address.phone[1]);

    return 0;
}