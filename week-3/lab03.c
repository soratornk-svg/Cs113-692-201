#include <stdio.h>
#include <stdlib.h>

int num = 100;

int add(int a,int b){
    int result = a + b;
    return result;
}
int factorial(int n){
    int result = 1;
    for (int i = 1;i <= n;i++){
        result *= i;
    }
    return result;
}
//----------------------------------------------------
void printLine(int n){
    for (int i =0; i < n; i++){
        printf("-");
    }printf("\n");
}
//----------------------------------------------------
int main(){
    char line[20];
    printf("Enter Value\n");
    fgets(line,20,stdin);
    int Input = atoi(line);
    int Total = add(Input,num);
    
    printLine(10);
    printf("%d\n",Total);
    printLine(10);
    printf("%d\n",factorial(Input));
    return 0;
}