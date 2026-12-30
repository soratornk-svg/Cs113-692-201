#include <stdio.h>
#include <stdlib.h>
#include <math.h>
//---------------------------------------

int Gorus(int num){
    for(int i = 1;i < num; i++){
        for(int j = 1; j < i; j++){
            int k = num - (i+j);
            if(pow(k,2) == (pow(i,2) + pow(j,2))){
                printf("(%d, %d, %d)\n", j,i,k);
                return 0;
            }
        }
    }
    return printf("No triple found.\n");
}



int main(){
    char line[20];
    fgets(line,20,stdin);
    int Number = atoi(line);
    Gorus(Number);
}