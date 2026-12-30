#include <stdio.h>
#define M.PI 3.14
/*bx01111011*/

//4 bytes * 8 = 32 bits
int a = 100; 
float b = 100.00f;
long c = 1000; 
//8 bytes * 8 = 64 bits
unsigned int d = 1000; 
double e = 200.00f; 
unsigned long long f = 3000000; 
//text
char z = 'z'; // char >> int
char chat[50] = "chat";// --> [c,h,a,t,\0]

/*
##NOTE
primitive data type
%d %f %ld - number 
%u %lf
if used wrong type will be 0
*/




int num1 = 1; //ISglobal alaway start 0

int main(){
    int num2 = 2; //ISlocal alway random depend on device
    int num3 = 3, num4 = 4; //compacted ver

    long type1 = 20;
    unsigned int type2 = 30;
    printf("Hello World!!\n");
    printf("%d %f\n",num1,num2);
    printf("%ld %u\n",type1,type2);

    char cha = 'a';
    cha += 20;
    printf("%c %d\n",cha,cha%10);

    double doub1 = 1/2; //int devided int = int
    double doub2 = 1.0/2;
    printf("%lf %lf\n", doub1,doub2);
    return 0;
}