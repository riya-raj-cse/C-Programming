#include <stdio.h>
int main () {
    int totaldays, year, remdays, month, days;
    printf("Enter no  of days ");
    scanf("%d", &totaldays);
    year = totaldays / 365;
    remdays = totaldays % 365;
    month = remdays / 30;
    days = remdays % 30;
    printf("Years = %d\n", year);
    printf("Month = %d\n", month);
    printf("Days = %d\n", days);
    return 0;
}