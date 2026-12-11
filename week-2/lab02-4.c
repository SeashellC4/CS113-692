#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main()
{
    char salary_str[100];
    float tax;
    
    fgets(salary_str, 100, stdin);
    float salary = atof(salary_str);

    if(salary < 0){
      printf("Error: Salary must be greater or equal to 0");

    } else{
      if(salary <= 300000.00){
        tax = 5.0 / 100 * salary;
        printf("%.2f", tax);

      } else{
        tax = 5.0 / 100 * 300000.00;
        tax += (salary - 300000.00) * 10.0 / 100;
        printf("%.2f", tax);

      }

    }
  return 0;
}