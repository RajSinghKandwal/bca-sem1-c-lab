#include <stdio.h>
#include <conio.h>

void main() {
    float c, f;
    clrscr();
    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);
    f = (c * 9.0f / 5.0f) + 32.0f;
    printf("Fahrenheit: %.2f\n", f);
    getch();
}
