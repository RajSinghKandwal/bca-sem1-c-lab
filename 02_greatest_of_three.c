#include <stdio.h>
#include <conio.h>

void main() {
    int a, b, c, max;
    clrscr();
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    printf("Greatest number: %d\n", max);
    getch();
}
