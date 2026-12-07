#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    int discount,stamp;
    float price;
    char stamp_str[10];
    char price_str[50];

    fgets(stamp_str,10,stdin);
    fgets(price_str,50,stdin);
    stamp = atof(stamp_str);
    price = atof(price_str);

    if (stamp >= 9){
        discount = 40;
        stamp -= 9;
    }else if(stamp >= 6){
        discount = 30;
        stamp -= 6;
    }else if(stamp >= 3){
        discount = 20;
        stamp -= 3;
    }else if(stamp >= 2){
        discount = 15;
        stamp -= 2;
    }else if(stamp == 1){
        discount = 10;
        stamp -= 1;
    }else{
        discount = 0;
    }
    price = price - (price * (discount/100.0));
    
    printf("You get %d percents discount.\n",discount);
    printf("Total amount due is %.2f Baht.\n", price);
    printf("And you have %d stickers left.\n",stamp);



}
