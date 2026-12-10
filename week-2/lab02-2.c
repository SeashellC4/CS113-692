#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char stickers_str[4], price_str[10];
    int discount;

    fgets(stickers_str, 4, stdin);
    fgets(price_str, 10, stdin);

    int stickers = atoi(stickers_str);
    double price = atof(price_str);

    if(stickers == 1){
        discount = 10;
        stickers = stickers - 1;

    } else if(stickers == 2){
        discount = 15;
        stickers = stickers - 2;

    } else if(stickers >= 3 && stickers < 6){
        discount = 20;
        stickers = stickers - 3;

    } else if(stickers >= 6 && stickers < 9){
        discount = 30;
        stickers = stickers - 6;

    } else if(stickers >= 9){
        discount = 40;
        stickers = stickers - 9;

    } else{
        discount = 0;

    }

    double total = price - (price * (discount / 100.0));

    printf("You get %d percents discount.\nTotal amount due is %.2f Baht.\nAnd you have %d stickers left."
        , discount, total, stickers);

    return 0;
}