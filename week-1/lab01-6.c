#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
  int change_50 = amount / 50;
  amount %= 50;

  int change_20 = amount / 20;
  amount %= 20;

  int change_5 = amount / 5;
  amount %= 5;

  int change_1 = amount / 1;
  amount %= 1;

  printf("1: %d\n5: %d\n20: %d\n50: %d\n", change_1, change_5, change_20, change_50);

  return 0;
}