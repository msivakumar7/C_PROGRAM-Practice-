#include <stdio.h>

#define SIZE 200

int main(void) {
    char str[SIZE], ch;
    int read = 0, write = 0;

    printf("Enter a string: ");
    fgets(str, SIZE, stdin);

    printf("Enter character to remove: ");
    scanf(" %c", &ch);

    while (str[read] != '\0') {
        if (str[read] != ch) {
            str[write++] = str[read];
        }
        read++;
    }
    str[write] = '\0';

    printf("Updated string: %s", str);
    return 0;
}
