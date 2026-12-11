#include <stdio.h>
#include <stdio.h>
#define scanf "You should not use scanf in this exercise"
int main(){\
    int ch = getchar();
    if (ch >= 65 && ch <= 90){
        printf("upper case");
    }else if(ch >= 97 && ch <= 122){
        printf("lower case");
    }else if(ch >= 48 && ch <= 57){
        printf("digit");
    }else{
        printf("others");
    }
    return 0;


}
