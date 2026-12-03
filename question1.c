#include <stdio.h>

typedef struct {
    long long prime;
    int exponent;
} PrimeFactor;

int primeFactorization(long long n, PrimeFactor factors[]) {
    int count = 0;

    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            int exp = 0;
            while (n % i == 0) {
                exp++;
                n /= i;
            }
            factors[count].prime = i;
            factors[count].exponent = exp;
            count++;
        }
    }

    if (n > 1) {
        factors[count].prime = n;
        factors[count].exponent = 1;
        count++;
    }

    return count;
}

void printFactorization(long long n, PrimeFactor factors[], int count) {
    printf("%lld = ", n);
    for (int i = 0; i < count; i++) {
        printf("%lld^%d", factors[i].prime, factors[i].exponent);
        if (i < count - 1) {
            printf(" * ");
        }
    }
    printf("\n");
}

int main() {
    long long n;
    PrimeFactor factors[64];

    printf("Enter a positive integer: ");
    if (scanf("%lld", &n) != 1 || n <= 1) {
        printf("Invalid input. Please enter an integer greater than 1.\n");
        return 1;
    }

    int count = primeFactorization(n, factors);
    printFactorization(n, factors, count);

    return 0;
}