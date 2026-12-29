#include <stdio.h>
#include <conio.h>

void main() {
    int n, row, col, current = 1, start;
    clrscr();
    printf("Enter number of rows N: ");
    scanf("%d", &n);
    for (row = 1; row <= n; row++) {
        start = current + row - 1;
        for (col = 0; col < row; col++) {
            printf("%d ", start - col);
        }
        printf("\n");
        current += row;
    }
    getch();
}
