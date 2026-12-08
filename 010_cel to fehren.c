#include <stdio.h>
int main() {

        float c, f;
        printf("Enter tempreture in celcius ");
        scanf("%f", &c);
        f = (c * 9 / 5) + 32;
        printf("Fehrenheit = %f", f);
        return 0;
    }