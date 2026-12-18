#include <stdio.h>
void evenodd(int n){
    if
       (n % 2 == 0){
        
        printf("Even");
    }else{
        printf("Odd");
    }
}
int main() {
    int num;
    printf("Enter number:");
    scanf("%d", &num);
    evenodd(num);
    return 0;
}