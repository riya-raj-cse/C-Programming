#include <stdio.h>
void square(int n){
    int ans = n * n;
    printf("ans = %d\n",ans);
}
void cube(int n){
    int ans = n * n * n;
    printf("ans = %d\n", ans);
}
int main (){
    int x;
    printf("Enter number:");
    scanf("%d", &x);
    square (x);
    cube(x);
    return 0;
}