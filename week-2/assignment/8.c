#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    double PI = M_PI;
    float price = 0.0f,extra_cost = 0.0f;
    float area = 0.0f,diameter = 0.0f;
    int size,pepperoni,cheese,mushroom;
    int fixedcost = 5, basecost = 2;
    char line[100];
    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(line,100,stdin);
    size = atoi(line);
    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(line,100,stdin);
    pepperoni = atoi(line);
    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(line,100,stdin);
    cheese = atoi(line);
    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(line,100,stdin);
    mushroom = atoi(line);
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    if(size == 1){
        diameter = 10.0;
    }else if(size == 2){
        diameter = 16.0;
    }else if(size ==3){
        diameter = 20.0;
    }
    area = PI * (diameter*diameter) / 4;

    if(pepperoni == 1){extra_cost += 0.5;}
    if(cheese == 1){extra_cost += 0.25;}
    if(mushroom == 1){extra_cost += 0.3;}
    
    price = (fixedcost + (basecost * area) + (extra_cost * area)) * 1.5;

    printf("Your order costs %.2f baht.\n", price);
    printf("Thank you.\n");


    return 0;
}

