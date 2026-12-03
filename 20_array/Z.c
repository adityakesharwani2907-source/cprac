#include <stdio.h>
#include <string.h>

int main() {

    char name1[25] = "pradeep";
    char name2[25] = "pradeep";

    int x = name1 == name2;

    printf("%d", x);

    return 0;
}