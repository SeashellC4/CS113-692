#include <stdio.h>
#include <stdlib.h>
//---------------------------------------

int main(){
    char n_str[100];
    int n, i, j, k = 2, l;

    fgets(n_str, 100, stdin);
    n = atoi(n_str);

    if(n <= 0 || n > 26){
        printf("-\n");

    } else{
        for(i = 0; i < n; i++){
            for (j = 0; j < (n * 2) - k; j++){
                printf("-");

            }

            if(i >= 1){
                for(l = 1; l <= i; l++){
                    printf("%c-", 'a' + (n - l));

                }

            }

            printf("%c", 'a' + (n - i - 1));

            if(i >= 1){
                for(l = 1; l <= i; l++){
                    printf("-%c", 'a' + (n - i + l - 1));

                }

            }

            for (j = 0; j < (n * 2) - k; j++){
                printf("-");

            }  
            
            printf("\n");
            k += 2;
            
        }

        k = (i * 2) - 2;

        for(i; i < n * 2 - 1; i++){
            for (j = 0; j < (n * 2) - k; j++){
                printf("-");

            }


            for(l = 1; l < (n * 2 - 1 - i); l++){
                printf("%c-", 'a' + (n - l));

            }

            printf("%c", 'a' + (i - n + 1));

            for(l = (n * 2 - 2 - i); l >= 1; l--){
                    printf("-%c", 'a' + (n - l));

            }


            for (j = 0; j < (n * 2) - k; j++){
                printf("-");

            }  
            
            printf("\n");
            k -= 2;
            
        }

    }

    return 0;
}