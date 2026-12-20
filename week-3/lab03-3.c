#include <stdio.h>
#include <stdlib.h>

int main(){
    char a_str[100], b_str[100];
    int a, b, temp1, temp2, temp3, gcd, p = 1, q = 1;

    fgets(a_str, 100, stdin);
    a = atoi(a_str);

    fgets(b_str, 100, stdin);
    b = atoi(b_str);

    temp1 = a;
    temp2 = b;

    while (temp2 != 0){
        temp3 = temp1 % temp2;
        temp1 = temp2;
        temp2 = temp3;
        
    }

    gcd = temp1;

    a /= gcd;
    b /= gcd;

    if(b == 1){
        printf("= %d", a);

    }else{
        printf("= %d/%d", a, b);

    }
    
    return 0;
}