#include <stdio.h>
void GCD(int a, int b){
    for(int i = 1; i <= a && i <= b; i++){
        if(a % i == 0 && b % i == 0){
           int GCD = i;
        }
    }
printf("GCD = %d");
}
int main(){
    int num1, num2;
    printf("Enter two number:");
    scanf("%d %d", &num1, &num2);
    GCD(num1, num2);
    return 0;
}