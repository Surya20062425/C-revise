#include<stdio.h>


void main(){

    // we have to know the basic data types in C programming language.
    // int, float, char, double, void, etc.


    //define a integer 

    int a = 10;


    //print the value of a
    printf("The value of a is: %d\n", a);// to print the value stored in a variable we have to call the data type


    //define a float

    float b = 10.5;

    //print the value of b

    printf("The value of b is: %f\n", b);

    //define a character

    char c = 'A';// in this method we can only store a single character 

    //  print the value of c

    printf("The value of c is: %c\n", c);

    // define a  string

    char str[] = "Hello World";// in this method we can store a string of characters

// set of characters is called as string


    //  we can check the size of the variable using sizeof() function
    printf("The size of a is: %d\n", sizeof(a));
    printf("The size of b is: %d\n", sizeof(b));
    printf("The size of c is: %d\n", sizeof(c));
    printf("The size of str is: %d\n", sizeof(str));
}


