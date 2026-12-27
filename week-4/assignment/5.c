#include <stdio.h>
#include <stdlib.h>
//---------------------------------------

int main(){
    char line[20];
    float Money = 0.0f;
    int DAY = 0;
    
    fgets(line,20,stdin);
    float Goal = atof(line);
    do{
        char input[20] = "";
        fgets(input,20,stdin);
        float save = atof(input);
        Money += save;
        DAY += 1;
        if(Money >= Goal)
            break;
        printf("Total money collected up to day %d is %.2f. You need %.2f more.\n", DAY,Money,Goal-Money);
    }while(Money < Goal);
    if(DAY == 1)
        printf("Congratulations! You take %d day to reach your goal.",DAY);
    else
        printf("Congratulations! You take %d days to reach your goal.",DAY);
    
}
