#include <stdio.h>



sum(a,b){
return a+b;

}
 sub(a,b){
return a-b; 
 }


 mul(a,b){
return a*b; 
}

div(a,b){   

return a/b; 
}   




void main(){
printf("enter two numbers");
    int a,b;
    scanf("%d %d",&a,&b);



    printf("enter the operation you want to perform");
    char op;
    scanf(" %c", &op);
    switch (op)
    {
    case '+':
        printf("Result: %d", sum(a, b));
        break;
    case '-':
        printf("Result: %d", sub(a, b));
        break;
    case '*':
        printf("Result: %d", mul(a, b));
        break;
    case '/':
        printf("Result: %d", div(a, b));
        break;
    
    default:
        printf("Invalid operation");
        break;
    }

}