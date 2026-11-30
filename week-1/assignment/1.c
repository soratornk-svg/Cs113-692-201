#include <stdio.h>
/*
It is 0 days 13 hours and 5 minutes.
*/

int main() {
  int computer_time = 785;
  int d = computer_time / (60*24);
  int h = computer_time % (60*24) / 60;
  int m = computer_time % 60;
  //-------------------
  

  

  printf("It is %d days %d hours and %d minutes.",d,h,m);
  return 0;
}

