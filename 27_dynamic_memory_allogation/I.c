#include <stdio.h>
#include <stdlib.h>

void init_memory(int *q, int n) {
    int i;

    for(i = 0; i < n; i++) {
        printf("\n~Enter next number: ");
        scanf("%d", q+i);
    }
}

void show_records(int *q, int n) {
    int i;

    for(i = 0; i < n; i++) {
        printf("%d ~ ", *(q+i));
    }
}

int main() {

    int n, i;

    printf("how many records: ");
    scanf("%d", &n);

    int *q = (int*)calloc(n, sizeof(int));

    init_memory(q, n);
    
    printf("\n------------------------\n");

    show_records(q, n);

    free(q);

    return 0;
}