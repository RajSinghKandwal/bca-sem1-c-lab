#include <stdio.h>
#include <conio.h>

void main() {
    float a, b;
    float *pa, *pb;
    clrscr();
    pa = &a;
    pb = &b;
    printf("Enter two numbers: ");
    scanf("%f %f", pa, pb);

    printf("Sum: %.2f\n", *pa + *pb);
    printf("Difference: %.2f\n", *pa - *pb);
    printf("Product: %.2f\n", (*pa) * (*pb));
    if (*pb != 0.0f)
        printf("Quotient: %.2f\n", *pa / *pb);
    else
        printf("Quotient: undefined (division by zero)\n");
    getch();
}
