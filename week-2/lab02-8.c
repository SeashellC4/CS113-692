#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char size, pepperoni, cheese, mushroom;
    double price, cost, extracost = 0.00, area;
    int fixedcost = 5, basecost = 2, diameter;

    printf("Welcome to My Pizza Shop!!\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    size = getchar();
    getchar();

    if(size == '1'){
        diameter = 10;
        
    } else if(size == '2'){
        diameter = 16;

    } else if(size == '3'){
        diameter = 20;

    }
    
    printf("Extra pepperoni? (1=yes, 0=no): ");
    pepperoni = getchar();
    getchar();

    printf("Extra cheese? (1=yes, 0=no): ");
    cheese = getchar();
    getchar();

    printf("Extra mushroom? (1=yes, 0=no): ");
    mushroom = getchar(); 
    getchar();

    if(pepperoni == '1'){
        extracost += 0.5;

    }

    if(cheese == '1'){
        extracost += 0.25;

    }

    if(mushroom == '1'){
        extracost += 0.30;

    }

    area = M_PI * (diameter * diameter) / 4;
    cost = fixedcost + (basecost * area) + (extracost * area);
    price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\nYour order costs %.2f baht.\nThank you.", price);

   return 0;
}