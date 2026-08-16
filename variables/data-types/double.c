#include<stdio.h>

void main(){

// double 


double num = 10.5;

printf("The value of num is: %lf\n", num);// to print the value stored in a variable we have to call the data type

// we can also define 

double num1, num2, num3;

// we are taking multiple double values in a single line

scanf("%lf %lf %lf", &num1, &num2, &num3);// we have to use %lf to tell the compiler as we are taking double input


printf("The values of num1, num2, num3 are: %lf %lf %lf\n", num1, num2, num3);



}