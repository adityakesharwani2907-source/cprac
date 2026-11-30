#include <stdio.h>

int main () {

    float y[] = {5.5f, 9.9f};
    int i;

    for(i = 0; i < 2; i++)
        printf("%.1f\n",y[i]);

    return 0;
}