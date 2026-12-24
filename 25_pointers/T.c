#include <stdio.h>

int main () {

    int x = 34;
    float y = 5.67f;

    void *p;

    p = &x;

    printf("%d", *p);

    return 0;
}

// T.c: In function 'main':
// T.c:12:18: warning: dereferencing 'void *' pointer [enabled by default]
// T.c:12:5: error: invalid use of void expression