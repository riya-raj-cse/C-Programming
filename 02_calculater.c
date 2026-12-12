#include <stdio.h>
int main(){
int a , b;
char op;
printf("Enter a first number ");
scanf("%d", &a);
    printf("Enter a opreation (+,-,*,/)");
    scanf(" %c", &op);
    printf("Enter a second number ");
    scanf("%d", &b);
    switch(op){
    case '+':
    printf("result = %d\n ", a + b);
    break;
    case '-':
    printf("Result = %d\n ", a - b);
    break;
    case '*':
    printf("Result = %d\n ", a * b);
    break;
    case '/':
    printf("Result = %d\n ", a / b );
    break;
    default:
    printf("Invalid input ");
}
return 0;
}
