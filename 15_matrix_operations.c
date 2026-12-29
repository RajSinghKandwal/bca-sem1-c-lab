#include <stdio.h>
#include <conio.h>

#define MAX 10

void main() {
    int a[MAX][MAX], b[MAX][MAX];
    int r1, c1, r2, c2, i, j, k, sum;
    clrscr();
    printf("Enter rows and cols of Matrix A (max %d): ", MAX);
    scanf("%d %d", &r1, &c1);
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++) scanf("%d", &a[i][j]);

    printf("Enter rows and cols of Matrix B (max %d): ", MAX);
    scanf("%d %d", &r2, &c2);
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++) scanf("%d", &b[i][j]);

    if (r1 == r2 && c1 == c2) {
        printf("Addition:\n");
        for (i = 0; i < r1; i++) {
            for (j = 0; j < c1; j++) printf("%d ", a[i][j] + b[i][j]);
            printf("\n");
        }
    }

    if (c1 == r2) {
        printf("Multiplication:\n");
        for (i = 0; i < r1; i++) {
            for (j = 0; j < c2; j++) {
                sum = 0;
                for (k = 0; k < c1; k++) sum += a[i][k] * b[k][j];
                printf("%d ", sum);
            }
            printf("\n");
        }
    }

    printf("Transpose of A:\n");
    for (j = 0; j < c1; j++) {
        for (i = 0; i < r1; i++) printf("%d ", a[i][j]);
        printf("\n");
    }
    getch();
}
