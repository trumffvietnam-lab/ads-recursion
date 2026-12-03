#include <stdio.h>

int digitSumIterative(long long n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int digitSumRecursive(long long n) {
    if (n == 0) {
        return 0;
    }
    return (n % 10) + digitSumRecursive(n / 10);
}

int main() {
    long long n;
    printf("Enter a natural number N: ");
    if (scanf("%lld", &n) != 1 || n < 0) {
        printf("Invalid input! Please enter a natural number (N >= 0).\n");
        return 1;
    }
    printf("Digit sum (Iteration): %d\n", digitSumIterative(n));
    printf("Digit sum (Recursion): %d\n", digitSumRecursive(n));

    return 0;
}