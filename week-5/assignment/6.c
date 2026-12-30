#include <stdio.h>
#include <stdlib.h>
//---------------------------------------
int Game(int Current , int Step ,int Floor,int Round){
    printf("---- round %d ----\n",Round);
    int Start = Current - Step;
    for(int i = 0;i < Floor;i++){
        if(Start <= 0)
            Start = 0;
        else if(Start >= Floor - 2 )
            Start = Floor - 2;
        
        if(i == Start)
            printf("|-O-|\n");
        else if(i == Start+1)
            printf("|-^-|\n");
        else
            printf("|---|\n");
        }
    Current = Start;
    return Current;
}



int main(){
    char line[10];
    int Floor,Round = 1;
    Floor = atoi(fgets(line,10,stdin));
    int Current = Floor - 2 ;
    //round 1;
    Game(Current,0,Floor,Round);
    while(1){
        Round++;
        int Input = atoi(fgets(line,10,stdin));
        
        if(Input==0)
            break;
        else{
            Current = Game(Current,Input,Floor,Round);
            }
        
    }
    
}