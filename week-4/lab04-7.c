#include <stdio.h>
#include <stdlib.h>
//--------------------

void binary(int x){
    if(x > 1){
        binary(x / 2);

    }

    printf("%d", x % 2);

}

int main(){
    char n_str[100];
    int n;

    fgets(n_str, 100, stdin);
    n = atoi(n_str);

    binary(n);

    return 0;
}