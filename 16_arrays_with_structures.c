#include <stdio.h>
#include <conio.h>

struct Student {
    char name[40];
    int marks[3];
};

void main() {
    struct Student list[2];
    int i, total;
    clrscr();
    for (i = 0; i < 2; i++) {
        printf("Enter student %d name and 3 marks: ", i + 1);
        scanf("%39s %d %d %d", list[i].name,
              &list[i].marks[0], &list[i].marks[1], &list[i].marks[2]);
    }
    for (i = 0; i < 2; i++) {
        total = list[i].marks[0] + list[i].marks[1] + list[i].marks[2];
        printf("%s -> Total: %d\n", list[i].name, total);
    }
    getch();
}
