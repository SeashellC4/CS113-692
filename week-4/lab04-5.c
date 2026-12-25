#include <stdio.h>
#include <stdlib.h>
//---------------------------------------

int main(){
    char target_str[100], current_str[100];
    double target, total = 0.0;
    int day = 1;

    fgets(target_str, 100, stdin);
    target = atof(target_str);

    while(1){
        fgets(current_str, 100, stdin);
        total += atof(current_str);

        if(total >= target){
            if(day == 1){
                printf("Congratulations! You take %d day to reach your goal.", day);

            } else{
                printf("Congratulations! You take %d days to reach your goal.", day);

            }

            break;

        }

        printf("Total money collected up to day %d is %.2lf. You need %.2lf more.\n", day, total, target - total);

        day += 1;

    }
    

    return 0;
}