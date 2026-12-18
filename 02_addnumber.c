#include <stdio.h>
void addtwonumber(int a, int b) {
    int ans = a + b;
    printf("ans = %d" ,ans);
    
}
int main() {
    int x, y;
    printf("Enter two number");
    scanf("%d %d", &x, &y);
    addtwonumber(x, y);
    return 0;
}