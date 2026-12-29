#include <stdio.h>
#include <string.h>
#include <conio.h>

void main() {
    int choice, n;
    char s1[200], s2[200], dest[200];
    clrscr();
    printf("1.Len 2.Concat 3.Copy 4.Compare 5.Copy N chars\nChoice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            scanf("%199s", s1);
            printf("Length: %d\n", strlen(s1));
            break;
        case 2:
            scanf("%199s %199s", s1, s2);
            strcat(s1, s2);
            printf("Concatenated: %s\n", s1);
            break;
        case 3:
            scanf("%199s", s1);
            strcpy(dest, s1);
            printf("Copied: %s\n", dest);
            break;
        case 4:
            scanf("%199s %199s", s1, s2);
            printf("strcmp result: %d\n", strcmp(s1, s2));
            break;
        case 5:
            scanf("%199s %d", s1, &n);
            if (n < 0) n = 0;
            if (n >= sizeof(dest)) n = sizeof(dest) - 1;
            strncpy(dest, s1, n);
            dest[n] = '\0';
            printf("Copied %d chars: %s\n", n, dest);
            break;
        default:
            printf("Invalid choice.\n");
    }
    getch();
}
