#include <stdio.h>
void maximum(int a, int b) {
if (a > b) {
    printf("%d is greater:", a);
} else {
    printf("%d is greater:",b);
}
}
int main() {
    int x, y;
    printf("Enter two number ");
    scanf("%d %d", &x, &y);
    maximum(x, y);
    return 0;
}