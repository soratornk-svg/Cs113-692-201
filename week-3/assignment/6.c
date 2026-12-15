#include <stdio.h>
#include <stdlib.h>

int main(){
    char line[20];
    fgets(line,20,stdin);
    int a = atoi(line);
    fgets(line,20,stdin);
    int b = atoi(line);
    
    for(int i = 1;i <= b;i++){
        if(i == 1){
            for(int j = 1; j<=a ; j++){
                printf("*");
                if(j == a){
                    printf("\n");
                }
            }
        }else if(i == b){
            for(int j = 1; j<b; j++){
               printf(" ");
            }
            for(int j = 1; j<=a;j++){
                printf("*");
            }
        }else{
            for(int j = 1; j<i; j++){
                 printf(" ");
            }
            for(int j = 1; j <= a; j++){
                if(j==1 || j == a){
                    printf("*");
                }else{
                    printf(" ");
                }
            }
            printf("\n");
        }
    }
    return 0;
}



