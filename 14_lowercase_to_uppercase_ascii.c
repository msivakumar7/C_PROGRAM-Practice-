#include <stdio.h>

#define SIZE 200

int main(void) {
    char str[SIZE];
    int i;

    printf("Enter a lowercase string: ");
    fgets(str, SIZE, stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = (char)(str[i] - 32);
        }
    }

    printf("Uppercase string: %s", str);
    return 0;
}
