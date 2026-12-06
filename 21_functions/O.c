#include <stdio.h>

int i = 0;

void aaa () {
    printf("%d~", i++);
    if(i < 9)
        aaa();
}

int main() {

    aaa();
    printf("\n##############################");

    return 0;

}