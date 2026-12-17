#include <stdio.h>
int main() {
    int num;
    printf("Enter num");
    scanf("%d", &num);
    int fact = 1;
    for(int i = 1; i <= num; i++) {
        fact = fact * i;
    }
    printf("Factorial = %d", fact);
return 0;
}