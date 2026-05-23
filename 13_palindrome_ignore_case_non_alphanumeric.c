#include <ctype.h>
#include <stdio.h>

#define SIZE 200

int main(void) {
    char str[SIZE];
    int left = 0, right = 0, palindrome = 1;

    printf("Enter a string: ");
    fgets(str, SIZE, stdin);

    while (str[right] != '\0') {
        right++;
    }
    right--;

    while (left < right) {
        while (left < right && !isalnum((unsigned char)str[left])) {
            left++;
        }
        while (left < right && !isalnum((unsigned char)str[right])) {
            right--;
        }
        if (tolower((unsigned char)str[left]) != tolower((unsigned char)str[right])) {
            palindrome = 0;
            break;
        }
        left++;
        right--;
    }

    printf("%s\n", palindrome ? "Palindrome" : "Not palindrome");
    return 0;
}
