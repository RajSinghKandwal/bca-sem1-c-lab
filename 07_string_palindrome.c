#include <stdio.h>
#include <string.h>
#include <conio.h>

void main() {
    char s[200];
    int len, i, is_pal = 1;
    clrscr();
    printf("Enter a string: ");
    scanf("%199s", s);

    len = strlen(s);
    for (i = 0; i < len / 2; i++) {
        if (s[i] != s[len - 1 - i]) {
            is_pal = 0;
            break;
        }
    }
    if (is_pal)
        printf("%s is a palindrome.\n", s);
    else
        printf("%s is not a palindrome.\n", s);
    getch();
}
