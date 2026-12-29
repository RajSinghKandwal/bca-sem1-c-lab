#include <stdio.h>
#include <conio.h>

unsigned long factorial(int n) {
    if (n <= 1) return 1UL;
    return (unsigned long)n * factorial(n - 1);
}

int fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

void main() {
    int n, terms, i;
    clrscr();
    printf("Enter N for factorial: ");
    scanf("%d", &n);
    printf("Factorial(%d) = %lu\n", n, factorial(n));

    printf("Enter number of Fibonacci terms: ");
    scanf("%d", &terms);
    for (i = 0; i < terms; i++) printf("%d ", fibonacci(i));
    printf("\n");
    getch();
}
