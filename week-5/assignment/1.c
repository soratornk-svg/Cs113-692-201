#include <stdio.h>
#include <stdlib.h>
#include <math.h>
//---------------------------------------
int check_auto(long number){
    long Number_check = number;
    int size = 0;
    while(Number_check > 0){
        Number_check /= 10;
        size++;
    }
    if( number == (number*number % (long)pow(10,size)) )
        return 1;
    return 0;
}

int main(){
    char line[20];
    fgets(line,20,stdin);
    long Number = atol(line);
    printf("n^2 = %ld\n",Number*Number);
    if(check_auto(Number) == 1)
        printf("Yes. %d is automorphic number.",Number);
    else
        printf("No. %ld is not automorphic number.",Number);

}