#include <stdio.h>
#include <stdlib.h>

int main(){
    char num_str[256];
    int num;

    fgets(num_str, 256, stdin);
    num = atoi(num_str);

    while (num >= 0){
        printf("%d\n", num);

        num -= 1;

    }
    return 0;

}