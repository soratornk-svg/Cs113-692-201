#include <stdio.h>
#include <stdlib.h>
//---------------------------------------
int main(){
    char line[10];
    fgets(line,10,stdin);
    int Num = atoi(line);
    for(int i = 1;i <= Num;i++){
        for(int multiplier = 1;multiplier <= i;multiplier++)
            printf("*");
        printf("\n");
    }
    for(int i = Num-1 ;i > 0;i--){
        for(int multiplier = 1;multiplier <= i;multiplier++)
            printf("*");
        printf("\n");
    }
}
