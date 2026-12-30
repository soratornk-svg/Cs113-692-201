#include <stdio.h>
#include <stdlib.h>
void shift_left(char str[], int n);

int main()
{
   char str[80], *c;
   char input[20];
   int n;

   fgets(str, sizeof(str), stdin);
   for (c=str; *c && *c != '\n'; c++)
       ;
   *c = 0;
   fgets(input, 20, stdin);
   n = atoi(input);
char str2[] = "Hello";
shift_left(str2, 1);
   shift_left(str, n);
shift_left(str2, 1);
   printf("Output: >>%s<<\n",str);
   return 0;
}

// ส่งเฉพาะ implementation ของฟังก์ชัน shift_left

void shift_left(char str[], int n){
    int index = 0;
    int size = 0;
    while(str[index]){
        index++;
        size++;
    }
    if(size == 0)
        return;
    n = n % size;
    for(int i = 0;i < n;i++){
        char pString = str[0];
    
        for(int j = 0;j < size;j++)
            str[j] = str[j+1];
        str[size-1] = pString;
    }
    
}