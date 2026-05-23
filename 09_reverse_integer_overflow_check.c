#include <limits.h>
#include <stdio.h>

int main(void) {
    int n, reversed = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    while (n != 0) {
        int digit = n % 10;

        if (reversed > INT_MAX / 10 || (reversed == INT_MAX / 10 && digit > 7)) {
            printf("Overflow while reversing.\n");
            return 0;
        }
        if (reversed < INT_MIN / 10 || (reversed == INT_MIN / 10 && digit < -8)) {
            printf("Overflow while reversing.\n");
            return 0;
        }

        reversed = reversed * 10 + digit;
        n /= 10;
    }

    printf("Reversed integer = %d\n", reversed);
    return 0;
}
