#include <stdio.h>
#include <stdlib.h>
//---------------------------------------

int main(){
    char n_str[100];
    int n, i, j;

    fgets(n_str, 100, stdin);
    n = atoi(n_str);

    for(i = 1; i <= n; i++){
        for(j = 1; j <= i; j++){
            printf("*");

        }

        printf("\n");

    }

    for(i = n - 1; i >= 1; i--){
        for(j = 1; j <= i; j++){
            printf("*");

        }

        printf("\n");

    }

    return 0;

}