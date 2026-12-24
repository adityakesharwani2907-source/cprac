#include <stdio.h>

void pro() {
    printf("Heloooooooooo........!!");
}

int main () {

    void (*p) () = &pro;

    printf("\n---------------------\n");
    (*p) ();

    return 0;
}