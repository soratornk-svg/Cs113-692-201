#include <stdio.h>
int main(){
  int amount = 50;
  //-------------------
    int BANK50 = (amount/50);
    int BANK20 = (amount % 50)/20;
    int COIN5 = (amount - ((BANK50*50) + (BANK20*20))) / 5;
    int COIN1 = (amount % 5);

    printf("1: %d\n", COIN1);
    printf("5: %d\n", COIN5);
    printf("20: %d\n", BANK20);
    printf("50: %d\n", BANK50);

  return 0;
}