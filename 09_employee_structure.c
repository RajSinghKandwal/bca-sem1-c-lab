#include <stdio.h>
#include <conio.h>

#define EMP_COUNT 10

struct Employee {
    int id;
    char name[60];
    int age;
    char address[100];
    char department[50];
    float salary;
};

void main() {
    struct Employee emp[EMP_COUNT];
    int i, search_id, found = 0;
    clrscr();

    for (i = 0; i < EMP_COUNT; i++) {
        printf("Employee %d (id name age address department salary):\n", i + 1);
        scanf("%d %59s %d %99s %49s %f",
              &emp[i].id, emp[i].name, &emp[i].age,
              emp[i].address, emp[i].department, &emp[i].salary);
    }

    printf("Enter Employee ID to search: ");
    scanf("%d", &search_id);

    for (i = 0; i < EMP_COUNT; i++) {
        if (emp[i].id == search_id) {
            printf("ID: %d | Name: %s | Age: %d | Address: %s | Dept: %s | Salary: %.2f\n",
                   emp[i].id, emp[i].name, emp[i].age,
                   emp[i].address, emp[i].department, emp[i].salary);
            found = 1;
            break;
        }
    }
    if (!found) printf("Employee not found.\n");
    getch();
}
