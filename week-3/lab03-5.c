#include <stdio.h>
#include <stdlib.h>

int main(){
    char n_str[100];
    int n;

    fgets(n_str, 100, stdin);
    n = atoi(n_str);

    if (n <= 0 || n > 26){
        printf("-");

    } else{
        for(int i = n - 1; i >= 1; i--){
            printf("%c-", (int)'a' + i);

        }

        printf("a");

        for(int i = 1; i < n; i++){
            printf("-%c", (int)'a' + i);

        }
        
    }
    
    return 0;
}