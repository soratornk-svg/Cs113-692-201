#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main(){
    char a_str[10],b_str[10],c_str[10];
    int a,b,c;
    fgets(a_str,10,stdin);
    fgets(b_str,10,stdin);
    fgets(c_str,10,stdin);
    a = atoi(a_str);
    b = atoi(b_str);
    c = atoi(c_str);

    if((a+b <= c || b+c <= a || c+a <= b) || (a <= 0 || b <= 0 || c <= 0) ){
        printf("invalid");
    }else if(a == b && b == c){
        printf("equilateral");
    }else if(a == b || b == c || c == a){
        printf("isosceles");
    }else{
        printf("scalene");
    }

    return 0;
}

