#include <stdio.h>

long long fibonacci_recursive(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci_recursive(n - 1) + fibonacci_recursive(n - 2);
}

int main(void) {
    int n, i;
    long long first = 0, second = 1;

    printf("Enter N: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number.\n");
        return 0;
    }

    printf("Iterative Fibonacci: ");
    for (i = 0; i < n; i++) {
        if (i == 0) {
            printf("%lld ", first);
        } else if (i == 1) {
            printf("%lld ", second);
        } else {
            long long next = first + second;
            printf("%lld ", next);
            first = second;
            second = next;
        }
    }

    printf("\nRecursive Fibonacci: ");
    for (i = 0; i < n; i++) {
        printf("%lld ", fibonacci_recursive(i));
    }
    printf("\n");

    return 0;
}
