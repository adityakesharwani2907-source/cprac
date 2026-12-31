#include <stdio.h>
#include <stdlib.h>

int main () {

    int n, i;

    printf("How many records: ");
    scanf("%d", &n);

    int *q = (int*)calloc(n, sizeof(int));
    
    for(i=0; i<n; i++){
        printf("\nEnter next number: ");
        scanf("%d", q+1);
    }

    printf("\n~~~~~~~~~~~~~~~~~~~~~~~\n");
    
    return 0;
}