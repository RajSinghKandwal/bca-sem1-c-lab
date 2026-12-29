#include <stdio.h>
#include <conio.h>

void main() {
    int data[4] = {10, 20, 30, 40};
    int val = 0;
    FILE *fp;
    clrscr();
    fp = fopen("nums.bin", "wb+");
    if (!fp) {
        printf("File open failed.\n");
        getch();
        return;
    }

    fwrite(data, sizeof(int), 4, fp);
    printf("End position (ftell): %ld bytes\n", ftell(fp));

    rewind(fp);
    printf("After rewind: %ld bytes\n", ftell(fp));

    fseek(fp, 2L * sizeof(int), SEEK_SET);
    fread(&val, sizeof(int), 1, fp);
    printf("3rd element via fseek: %d\n", val);

    fclose(fp);
    getch();
}
