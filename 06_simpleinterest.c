#include <stdio.h>
void Simpleinterest(float x, float y, float z) {
    float ans = (x * y * z) / 100;
    printf("ans = %f", ans);

}
int main() {
    float a, b, c;
    printf("Enter a prinsple\n");
    printf("Enter rate\n");
    printf("Enter time\n");
    scanf("%f %f %f", &a, &b, &c);
    Simpleinterest(a, b, c);
    return 0;
}