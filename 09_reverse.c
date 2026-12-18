#include <stdio.h>
void reverse( int a){
    int rem;
int rev = 0;
while(a != 0){
    rem = a % 10;
    rev = rev * 10 + rem;
    a = a / 10;

}
printf("Reverse number = %d", rev);
}
int main() {
    int num, rev, rem;
    printf("Enter a number ");
    scanf("%d", &num);
    reverse(num);
    return 0;
}