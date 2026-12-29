#include <stdio.h>
#include <conio.h>

#define STUDENTS 50

void main() {
    float marks[STUDENTS], sum = 0.0f;
    int i;
    clrscr();
    printf("Enter marks of %d students:\n", STUDENTS);
    for (i = 0; i < STUDENTS; i++) {
        scanf("%f", &marks[i]);
        sum += marks[i];
    }
    printf("Average marks: %.2f\n", sum / STUDENTS);
    getch();
}
