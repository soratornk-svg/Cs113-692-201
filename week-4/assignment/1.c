#include <stdio.h>
#include <stdlib.h>

int main(){
    int X[4] = {0,0,0,0};
    char Bi[4] = "";
    char line[10];
    fgets(line,sizeof(line),stdin);
    int Num = atoi(line);
    for(int i = 4; i > 0 ; i--){
        X[i] = Num % 2;
        Num = Num / 2;
    }
    printf("Binary number of %d is %s.",Num, Bi);
    
}
/*
15
1111
1110
1101
1100
1011
1010
1001
1000
0111
0110
0101
0100
0011
0010
0001

*/






