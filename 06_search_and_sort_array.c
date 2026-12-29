#include <stdio.h>
#include <conio.h>

#define MAX 100

void main() {
    int arr[MAX], n, key, i, j, tmp, found = -1;
    clrscr();
    printf("Enter number of elements (max %d): ", MAX);
    scanf("%d", &n);
    if (n > MAX) n = MAX;

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Enter number to search: ");
    scanf("%d", &key);
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            found = i;
            break;
        }
    }
    if (found != -1)
        printf("%d found at index %d.\n", key, found);
    else
        printf("%d not found.\n", key);

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }

    printf("Ascending order: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    getch();
}
