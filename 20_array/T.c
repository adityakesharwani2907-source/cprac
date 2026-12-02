#include <stdio.h>

int main () {

    int n;

    printf("How many records: ");
    scanf("%d", &n);

    char x [n] [25];
    int i;

    int size = sizeof(w) / sizeof(x[0]);

    for(i = 0; i < size; i++) {
        fflush(stdin);
        printf("\nEnter next name: ");
        scnaf("%[A-Za-z ]", x[i]);
    }

    printf("\n-~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    for(i = 0; i< size; i++)
        printf("%s\n",x[i]);

    return 0;
}