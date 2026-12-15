#include <stdio.h>
#include <stdlib.h>

int main(){
    long long int R=1;
    char line[20];
    fgets(line,20,stdin);
    long long int A = atoll(line);
    fgets(line,20,stdin);
    long long int B = atoll(line);
    long long int keep = A*B;
    long long int GCD,LCM;

    
    while(1){
        R = A % B;
        if(R==0){
            GCD = B;
            LCM = keep/GCD;
            break;
        }else{
            A = B;
            B = R;
        }
        
    }    
    printf("GCD: %lld\nLCM: %lld",GCD,LCM);
    return 0;
    }
    