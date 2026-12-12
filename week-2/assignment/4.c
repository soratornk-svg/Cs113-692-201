#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main(){
    char salary_str[40];
    float salary;
    float Tax;
    fgets(salary_str,40,stdin);
    salary = atof(salary_str);

    if (salary > 300000){
        Tax = ((salary - 300000)*0.10) + 15000;
        printf("%.2f",Tax);

    }else if(salary >= 0 && salary <= 300000){
        Tax = salary * 0.05;
        printf("%.2f",Tax);
  
    }else{
        printf("Error: Salary must be greater or equal to 0");
    }


    return 0;
}






