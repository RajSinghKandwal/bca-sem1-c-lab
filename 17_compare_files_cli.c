#include <stdio.h>
#include <conio.h>

void main(int argc, char *argv[]) {
    FILE *f1, *f2;
    int c1, c2, same = 1;
    long pos = 0;
    clrscr();
    if (argc != 3) {
        printf("Usage: %s <file1> <file2>\n", argv[0]);
        getch();
        return;
    }
    f1 = fopen(argv[1], "rb");
    f2 = fopen(argv[2], "rb");
    if (!f1 || !f2) {
        printf("Error opening files.\n");
        if (f1) fclose(f1);
        if (f2) fclose(f2);
        getch();
        return;
    }

    while (1) {
        c1 = fgetc(f1);
        c2 = fgetc(f2);
        if (c1 != c2) {
            same = 0;
            break;
        }
        if (c1 == EOF) break;
        pos++;
    }

    if (same)
        printf("Files are identical.\n");
    else
        printf("Files differ at byte offset %ld.\n", pos);

    fclose(f1);
    fclose(f2);
    getch();
}
