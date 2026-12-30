#include <stdio.h>
#include <stdlib.h>
#include <math.h>
//---------------------------------------
int Yummy(int Number){
    double Division = 3;
    double Pie = 4.0f;
    
    for(int i = 1;i < Number;i++){
        if(i%2 == 1)
            Pie = Pie - (4.0/Division);
        else
            Pie = Pie + (4.0/Division);
        Division += 2;
    }
    
    return printf("%.10f",Pie);
}



int main(){
    char line[20];
    fgets(line,20,stdin);
    int Number = atoi(line);
    Yummy(Number);
}

