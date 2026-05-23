#include <stdio.h>

#define SIZE 200

int main(void) {
    char str[SIZE];
    int length = 0;

    printf("Enter a string: ");
    fgets(str, SIZE, stdin);

    while (str[length] != '\0' && str[length] != '\n') {
        length++;
    }

    printf("Length = %d\n", length);
    return 0;
}
