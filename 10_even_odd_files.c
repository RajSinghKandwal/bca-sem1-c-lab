#include <stdio.h>
#include <conio.h>

void main() {
    FILE *even_fp, *odd_fp;
    int i, x;
    clrscr();
    even_fp = fopen("EvenFile", "w");
    odd_fp = fopen("OddFile", "w");
    if (!even_fp || !odd_fp) {
        printf("File open failed.\n");
        getch();
        return;
    }

    printf("Enter 20 integers:\n");
    for (i = 0; i < 20; i++) {
        scanf("%d", &x);
        if (x % 2 == 0)
            fprintf(even_fp, "%d\n", x);
        else
            fprintf(odd_fp, "%d\n", x);
    }

    fclose(even_fp);
    fclose(odd_fp);
    printf("Saved to EvenFile and OddFile.\n");
    getch();
}
