#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    char a_str[100], b_str[100], c_str[100];

    fgets(a_str, 100, stdin);
    int a = atoi(a_str);

    fgets(b_str, 100, stdin);
    int b = atoi(b_str);

    fgets(c_str, 100, stdin);
    int c = atoi(c_str);

    if(a + b == c || a + c == b || b + c == a || a <= 0 || b <= 0 || c <= 0){
        printf("invalid");

    } else if(a == b && a == c && b == c){
        printf("equilateral");

    } else if((a != c && a != b  && b == c) || (b != c && a != b && a == c) || (c != a && c != b && a == b)){
        printf("isosceles");

    } else{
        printf("scalene");

    }

    return 0;
}