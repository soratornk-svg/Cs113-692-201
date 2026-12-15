#include <stdio.h>
#include <stdlib.h>
int main(){
    char line[10];
    fgets(line,10,stdin);
    int Cha = atoi(line);
    if(Cha <= 0 || Cha > 26){
         printf("-");
    }else{
        int i = 97 + Cha - 1;
        for(i = i; i >= 97 ; i--){
            if(i == 97){
                printf("%c",i);
            }else{
                printf("%c-",i);
            }}
        i += 1;
        for(i = i; i < (97+Cha) ; i++){
            if(i == 97){
                continue;
            }else{
                printf("-%c",i);
            }
        
    }
    }
}

