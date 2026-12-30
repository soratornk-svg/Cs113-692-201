#include <stdio.h>
#include <stdlib.h>//---------------------------------------  

//2n-1
void Triangle(int Number){
    int i = 1;

    for(int Row = 1; Row <= (2*Number-1) ; Row++){
        if(Row > Number){
            for(int Column = 0; Column < i-2; Column++){
                if(Column%2==0)
                    printf("-");
                else
                    printf("x");
            }
            i--; 
        }else{
            for(int Column = 0; Column < i; Column++){
                if(Column%2==0)
                    printf("-");
                else
                    printf("x");
            }
            i++;
        }
        printf("\n");
    }
}



int main(){
    char line[20];
    fgets(line,20,stdin);
    int Number = atoi(line);
    Triangle(Number);
}

