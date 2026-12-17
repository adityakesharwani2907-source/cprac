#include <stdio.h>

int main() {

    int n, i;

    printf("How many records: ");
    scanf("%d", &n);

    int x[n];
    int *p = x;

    for(i = 0; i < n; i++)
        printf("%d ", x[i]);

    printf("\n~~~~~~~~~~~~\n");
    
    for(i = 0; i < n; i++) {
        printf("\nEnter %dth record: ", i);
        scanf("%d", &x[i]);
    } 

    printf("\n~~~~~~~~~~~~\n");

    for(i = 0; i < n; i++)
        printf("%d ", x[i]);

    return 0;
}