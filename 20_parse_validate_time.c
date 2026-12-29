#include <stdio.h>
#include <conio.h>

void main() {
    char time_str[16];
    int hh, mm, ss;
    clrscr();
    printf("Enter time (HH:MM:SS): ");
    scanf("%15s", time_str);

    if (sscanf(time_str, "%d:%d:%d", &hh, &mm, &ss) == 3 &&
        hh >= 0 && hh <= 23 && mm >= 0 && mm <= 59 && ss >= 0 && ss <= 59) {
        printf("Valid time -> Hours: %02d, Minutes: %02d, Seconds: %02d\n", hh, mm, ss);
    } else {
        printf("Invalid time format or range.\n");
    }
    getch();
}
