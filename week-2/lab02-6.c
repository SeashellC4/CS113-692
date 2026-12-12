#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    int letter = getchar();

    if(letter >= 48 && letter <= 57){
        printf("digit");
    } else if(letter >= 65 && letter <= 90){
        printf("upper case");

    } else if(letter >= 97 && letter <= 122){
        printf("lower case");

    } else{
        printf("others");

    }

    return 0;
}