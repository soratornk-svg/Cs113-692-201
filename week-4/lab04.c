#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 5
int main(){
    //0b = tan 2
    //0x = tan 16
    //0 = tan 8

    /*
    int score[5] = {70, 30, 65, 32, 99}; //array
    printf("first = %d\n",score[0]);
    printf("last = %d\n", score[4]); //-1 not the last index lkie python
    score[3] = 100;
    printf("score in i=3 is %d\n",score[3]);
    */



    /*
    int sumArr(int arr[],int size){
        int sum = 0;
        for(int i =0; i< size ; i++){
            sum += arr[i];
        }
        return sum;
    }
    */

    // if i out of range other will alway be 0
    /*
    int a[5] = {1,2,3,4,5};
    int b[5] = {1,2};
    int c[5] = {0};
    int d[] = {1,2,3};   
    int e[5];
    printf("%d %d %d %d %d %d\n",b[0],b[1],b[2],b[3],b[4],b[5]); // 1 2 0 0 0 0
    printf("%d %d %d %d %d\n",e[0],e[1],e[2],e[3],e[4]); // 0 0 -12321 12321 -12518749217
    b[100] = 20;
    b[400] = 30;
    printf("%d %d\n", b[100], b[400]); // 20 30
    */

    //sizeof() return unsign int if not use devide will run 20 times bc of 5 * 4 (bytes)  
    /*
    int scores[4] = {10,20,30,40};
    int sum = 0;
    for (int i = 0 ; i < sizeof(scores)/sizeof(int) ; i++){
        sum += scores[i];
    }
    printf("%d", sum);
    */
    
    // remove empty from string

   /*
   char line[100] = "";
    fgets(line,sizeof(line),stdin);
    int len = strlen(line);
    if(len > 0 && line[len-1] == '\n'){
        line[len-1] = '\0';
    }
    for (int i = 0; line[i] != '\0' ; i++){
        printf("%c\n",line[i]);
    }
    printf("!%s\n",line);
   */
    
}