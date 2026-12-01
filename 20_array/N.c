#include <stdio.h>

int main() {

    int w[3][2] = {{34, 99}, {12, 42}, {22, 21}};
    int i, j;

    int sz1 = sizeof(w) / sizeof(w[2]);
    int sz2 = sizeof(w[0]) / sizeof(int);

    for(i = 0; i < sz1; i++) {
        for(j = 0; j < sz2; j++) {
            printf("%d ", w[i][j]);
        }
        printf("\n");
    }

    return 0;
}