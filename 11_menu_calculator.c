#include <stdio.h>
#include <conio.h>

void main() {
    int choice;
    float a, b;
    clrscr();
    printf("1.Add 2.Sub 3.Mul 4.Div 5.Avg 6.Percentage(a of b)\nChoice: ");
    scanf("%d", &choice);
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    switch (choice) {
        case 1: printf("Result: %.2f\n", a + b); break;
        case 2: printf("Result: %.2f\n", a - b); break;
        case 3: printf("Result: %.2f\n", a * b); break;
        case 4:
            if (b != 0.0f) printf("Result: %.2f\n", a / b);
            else printf("Cannot divide by zero.\n");
            break;
        case 5: printf("Average: %.2f\n", (a + b) / 2.0f); break;
        case 6:
            if (b != 0.0f) printf("Percentage: %.2f%%\n", (a / b) * 100.0f);
            else printf("Base cannot be zero.\n");
            break;
        default: printf("Invalid choice.\n");
    }
    getch();
}
