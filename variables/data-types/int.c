#include <stdio.h>

void main(){

    // now lets work on integer 

    // we have to define a integer variable
    int num = 10;
//we can take  multiple integer values in a single line

int num1, num2, num3;

scanf("%d %d %d", &num1, &num2, &num3);// we have to use %d to tell the compiler as we are taking integer input



   //print the values of num1, num2, num3
    printf("The values of num1, num2, num3 are: %d %d %d\n", num1, num2, num3);


    // we can also take the input from user

    // we have to implement the scanf() method

    int number;// first we have to create a variable
    scanf("%d", &number);// we have to use %d to tell the compiler as we are taking integer input


    //print the value of number
    printf("The value of number is: %d\n", number);// we have to use
 
}