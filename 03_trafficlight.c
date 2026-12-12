#include <stdio.h>
int main () {
    int num;
    printf("Enter a traffic light number (1-3)");
    scanf("%d", &num);
    switch(num){
        case 1:
        printf("Red - Stop");
        break;
        case 2:
        printf("Yellow - Wait ");
        break;
        case 3:
        printf("Green - Go");
        break;
        default:
        printf("invalid input");
    }
    return 0; 
    }
