#include <stdio.h>

int isSphenic(int n, int divisor, int count) {
    if (count > 3) {
        return 0;
    }
    if (n == 1) {
        return (count == 3) ? 1 : 0;
    }
    if (divisor > n / divisor) {
        return (count + 1 == 3) ? 1 : 0;
    }

    if (n % divisor == 0) {
        if ((n / divisor) % divisor == 0) {
            return 0;
        }
        return isSphenic(n / divisor, divisor + 1, count + 1);
    }

    return isSphenic(n, divisor + 1, count);
}

void printSphenicNumbers(int current, int n) {
    if (current > n) {
        return;
    }
    if (isSphenic(current, 2, 0)) {
        printf("%d ", current);
    }
    printSphenicNumbers(current + 1, n);
}

int main() {
    int n;
    printf("Enter a natural number n: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Invalid input! Please enter a natural number (n >= 1).\n");
        return 1;
    }

    printf("Sphenic numbers from 1 to %d:\n", n);
    if (n < 30) {
        printf("None (the smallest sphenic number is 30).");
    } else {
        printSphenicNumbers(1, n);
    }
    printf("\n");

    return 0;
}