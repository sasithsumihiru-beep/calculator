#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){
    float num1;
    float num2;
    char operator;
    float result=0;

    printf("------calculator project------- \n");

    printf("enter your first number:");
    scanf("%.2f",&num1);

    printf("enter your second number:");
    scanf("%.2f",&num2);

    printf("enter your operator(+,-,*,/)");
    scanf(" %c",&operator);

    if (operator=='+'){
        result=num1+num2;
        printf("addition of %.2f and %.2f = %.2f",num1,num2,result);
    }
    else if (operator=='-'){
        result=num1-num2;
        printf("substraction of %.2f and %.2f =%.2f",num1,num2,result);
    }
    else if (operator=='*'){
        result=num1*num2;
        printf("multiplication of %.2f and %.2f =%.2f",num1,num2,result);
    }
    else if (operator=='/'){
        if (num2==0){
            printf("you can't divide a number from 0");}
        else {
            result=num1/num2;
            printf("divition of %.2f and %.2f =%.2f",num1,num2,result);
        }}
    else {
        printf("you entered invalid operator check again");
    }
    return 0;
    }

