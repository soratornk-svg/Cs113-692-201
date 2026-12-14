#include <stdio.h>
#include <stdlib.h>

int main(){
    char line[20];
    fgets(line,20,stdin);
    int Num = atoi(line);
    while(Num >= 0){
        printf("%d\n",Num);
        Num -= 1;
    }
    return 0;

}