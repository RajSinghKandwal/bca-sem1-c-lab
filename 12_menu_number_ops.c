#include <stdio.h>
#include <conio.h>

int is_armstrong(int n) {
    int temp = n, digits = 0, sum = 0, d, p, i;
    while (temp > 0) { digits++; temp /= 10; }
    temp = n;
    while (temp > 0) {
        d = temp % 10;
        p = 1;
        for (i = 0; i < digits; i++) p *= d;
        sum += p;
        temp /= 10;
    }
    return sum == n;
}

int is_prime(int n) {
    int i;
    if (n <= 1) return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void main() {
    int choice, n, i, temp, rev, sign;
    clrscr();
    printf("1.Armstrong up to N  2.Primes 1..N  3.Reverse integer\nChoice: ");
    scanf("%d", &choice);
    printf("Enter N: ");
    scanf("%d", &n);

    if (choice == 1) {
        for (i = 1; i <= n; i++)
            if (is_armstrong(i)) printf("%d ", i);
        printf("\n");
    } else if (choice == 2) {
        for (i = 2; i <= n; i++)
            if (is_prime(i)) printf("%d ", i);
        printf("\n");
    } else if (choice == 3) {
        temp = n;
        rev = 0;
        sign = (temp < 0) ? -1 : 1;
        if (temp < 0) temp = -temp;
        while (temp > 0) {
            rev = rev * 10 + (temp % 10);
            temp /= 10;
        }
        printf("Reversed: %d\n", rev * sign);
    } else {
        printf("Invalid choice.\n");
    }
    getch();
}
