#include <stdio.h>
#include <stdlib.h>
//---------------------------------------
int Result(int Number){
    char A = 97;
    int Row = Number;
    //first_half
    for(int i = 1 ;i <= Row ;i++){
        
        //fist space
        for(int space = 0;space < (Row-i)*2;space++)
            printf("-");

        //first a-
        for(int Colum = 1;Colum < i;Colum++)
            printf("%c-",A + (Number - Colum));
        //middle a
        printf("%c",A+Number - i);
        //last -a
        for(int Colum = 1;Colum < i;Colum++)
            printf("-%c",A + Number - i + Colum);

        //last space
        for(int space = 0;space < (Row-i)*2;space++)
            printf("-");
        printf("\n");
    }
    //second_half
    for(int i = Row-1 ;i >= 1 ;i--){
        //fist space
        for(int space = 0;space < (Row-i)*2;space++)
            printf("-");
        
        //first a-
        for(int Colum = 1;Colum < i;Colum++)
            printf("%c-",A + (Number - Colum));
        //middle a
        printf("%c",A+Number - i);
        //last -a
        for(int Colum = 1;Colum < i;Colum++)
            printf("-%c",A + Number - i + Colum);

        //last space
        for(int space = 0;space < (Row-i)*2;space++)
            printf("-");
        
        printf("\n");
    }
    return 0;
}

int main(){
    char line[20];
    fgets(line,20,stdin);
    int Number = atoi(line);
    if(Number <= 0  || Number > 26)
        printf("-");
    else
        Result(Number);
}
