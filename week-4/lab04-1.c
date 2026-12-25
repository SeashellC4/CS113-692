#include <stdio.h>
#include <stdlib.h>
//---------------------------------------

int main(){
    char x_str[100];
    int x, b1, b2, b3, b4;

    fgets(x_str, 100, stdin);
    x = atoi(x_str);

    b4 = (x >> 3) % 2;
    b3 = (x >> 2) % 2;
    b2 = (x >> 1) % 2;
    b1 = (x >> 0) % 2;

    printf("Binary number of %d is %d%d%d%d.\n",x, b4, b3, b2, b1);

    return 0;
}