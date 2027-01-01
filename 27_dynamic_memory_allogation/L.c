#include <stdio.h>
#include <stdlib.h>

void init_memory(int *q, int n) {
    int i;

    for(i=0; i<n; i++) {
        printf("\n~Enter next number: ");
        scanf("%d", q+i);
    }
}

void show_records(int *q, int n) {
    int i;

    for(i=0; i<n; i++){
        printf("%d ~ ", *(q+i));
    }
}

int main () {

    int i, n , m;

    printf("How many records: ");
    scanf("%d", &n);

    int *p = (int*)calloc(n, sizeof("int"));

    init_memory(p, n);

    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    show_records(p, n);

    printf("\nHow many more records: ");
    scanf("%d", &m);

    p = realloc(p, (n+m)*sizeof(int));

    init_memory(p+n, m);

    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    show_records(p, n+m);

    return 0;
}