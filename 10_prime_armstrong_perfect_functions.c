#include <math.h>
#include <stdio.h>

int is_prime(int n) {
    int i, limit;

    if (n <= 1) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    if (n % 2 == 0) {
        return 0;
    }

    limit = (int)sqrt((double)n);
    for (i = 3; i <= limit; i += 2) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int is_armstrong(int n) {
    int original = n, temp = n, digits = 0, sum = 0;

    if (n < 0) {
        return 0;
    }

    do {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = n;
    while (temp != 0) {
        int digit = temp % 10;
        sum += (int)pow(digit, digits);
        temp /= 10;
    }

    return sum == original;
}

int is_perfect(int n) {
    int i, sum = 0;

    if (n <= 1) {
        return 0;
    }

    for (i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }

    return sum == n;
}

int main(void) {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("%d is %sprime.\n", n, is_prime(n) ? "" : "not ");
    printf("%d is %san Armstrong number.\n", n, is_armstrong(n) ? "" : "not ");
    printf("%d is %sa perfect number.\n", n, is_perfect(n) ? "" : "not ");

    return 0;
}
