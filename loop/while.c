#include<stdio.h>

void main(){

    // we are printing the even numbers from 1 to 100 using while loop

    int i = 1;
    while (i <= 100)
    {
        if (i%2==0)
        {
            printf("%d\n",i);
        }
        
        i++;
    }
}