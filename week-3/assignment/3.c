#include <stdio.h>
#include <stdlib.h>

int main(){
    int num = 2;
    char line[20];
    fgets(line,20,stdin);
    int A = atoi(line);
    fgets(line,20,stdin);
    int B = atoi(line);
    while(A >= num && B >= num){
        if(A % num == 0 && B % num == 0){
            A /= num;
            B /= num;
            num = 2;
        }else{
            num += 1;
        }
        
    }
    if(B == 1){
        printf("= %d",A);
    }else{
        printf("= %d/%d",A,B);
    }
    return 0;
}
