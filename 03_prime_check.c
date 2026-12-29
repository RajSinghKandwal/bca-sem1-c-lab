#include <stdio.h>
#include <conio.h>

void main() {
    int n, i, is_prime = 1;
    clrscr();
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n <= 1) is_prime = 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            is_prime = 0;
            break;
        }
    }
    if (is_prime)
        printf("%d is prime.\n", n);
    else
        printf("%d is not prime.\n", n);
    getch();
}
