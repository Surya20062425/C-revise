#include <stdio.h> 

void main(){


    // we are using nested if for password verification

    char username[]="surya";
    int password=2006;


    // now we are validating


    if (strcmp(username, "surya") == 0){// condition 1
       //strcmp is used to compare  string 
        if (password == 2006){// condition 2


            printf("Welcome surya");

        }else{

            printf("Invalid password");

        }



}