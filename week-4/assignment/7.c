#include <stdio.h>
#include <stdlib.h>
//---------------------------------------
int to_bi(int x){
    if(x>1)
        to_bi(x/2);
    return printf("%d",x % 2);
}
int main(){
    char line[20];
    int check_list = 0;
    int output[20] = {};
    fgets(line,20,stdin);
    int Num = atoi(line);
    to_bi(Num);
    
    }
