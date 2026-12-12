#include <stdio.h>

struct Student {
    char name[30];
    short age;
    struct Address {
        char city[10];
        char pin[7];
        char phone[2][11];
    } address[2];
};

int main() {

    int n, i, j;

    printf("How many students: ");
    scanf("%d", &n);

    struct Student x[n];

    for(i = 0; i < n; i++) {
        fflush(stdin);
        printf("Enter your name: ");
        scanf("%[A-Za-z0-9 ]", &x[i].name);
    
        printf("Enter your age: ");
        scanf("%d", &x[i].age);
    
        printf("Enter Address Details: \n");
        
        for(j = 0; j < 2; j++) {
            fflush(stdin);
            printf("Enter City: ");
            scanf("%[A-Za-z]", &x[i].address[j].city);
            
            fflush(stdin);
            printf("Enter Pin Number: ");
            scanf("%[0-9]", &x[i].address[j].pin);
        
            fflush(stdin);
            printf("Enter your 1st phone: ");
            scanf("%[0-9]", &x[i].address[j].phone[0]);
            
            fflush(stdin);
            printf("Enter your 2nd phone: ");
            scanf("%[0-9]", &x[i].address[j].phone[1]);
        }
    }

    printf("\n+++++++++++++++++++++++++++++++\n");

    for(i = 0; i < n; i++) {
        printf("My Name Is: %s", x[i].name);
        printf("\nMy Age: %d", x[i].age);
        printf("\nMy Address: ");
        for(j = 0; j < 2; j++) {
            printf("\n\tMy City: %s", x[i].address[j].city);
            printf("\n\tMy Pin: %s", x[i].address[j].pin);
            printf("\n\tMy 1st Phone: %s", x[i].address[j].phone[0]);
            printf("\n\tMy 2nd Phone: %s", x[i].address[j].phone[1]);
        }
    }

    return 0;
}