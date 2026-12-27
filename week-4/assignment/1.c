#include <stdio.h>
#include <stdlib.h>
//--------------------

int main(){
    char line[20];
    int Bi[4] = {0,0,0,0};
    fgets(line,20,stdin);
    int Number = atoi(line);
    printf("Binary number of %d is ",Number);
    for(int i = 3; i>=0 ;i--){
        Bi[i] = Number & 1;
        Number = Number >> 1;
    }
    printf("%d%d%d%d.",Bi[0],Bi[1],Bi[2],Bi[3]);

}








