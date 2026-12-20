#include <stdio.h>
#include <stdlib.h>

int main(){
    char x_str[100], y_str[100];
    int x, y, i, j;

    fgets(x_str, 100, stdin);
    x = atoi(x_str);

    fgets(y_str, 100, stdin);
    y = atoi(y_str);

    for(i = 0; i < y; i++){
        for(j = 0; j < i; j++){
            printf(" ");

        }

        if(i == 0 || i == y - 1){
            for(j = 0; j < x; j++){
                printf("*");

            }

        } else{
            printf("*");

            for(j = 0; j < x - 2; j++){
                printf(" ");

            }

            printf("*");

        }

        printf("\n");
        
    }

    return 0;

}