#include <stdio.h>
#include <ctype.h>
#include <conio.h>

void main() {
    char hex[128], c;
    int i, val, bit;
    clrscr();
    printf("Enter hexadecimal number: ");
    scanf("%127s", hex);

    printf("Binary: ");
    for (i = 0; hex[i] != '\0'; i++) {
        c = (char)toupper(hex[i]);
        if (c >= '0' && c <= '9') val = c - '0';
        else if (c >= 'A' && c <= 'F') val = 10 + (c - 'A');
        else {
            printf("\nInvalid hex digit '%c'\n", hex[i]);
            getch();
            return;
        }
        for (bit = 3; bit >= 0; bit--) {
            printf("%d", (val >> bit) & 1);
        }
        printf(" ");
    }
    printf("\n");
    getch();
}
