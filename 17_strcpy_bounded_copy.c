#include <stdio.h>

#define DEST_SIZE 20
#define SRC_SIZE 100

void bounded_copy(char dest[], int dest_size, const char src[]) {
    int i;

    if (dest_size <= 0) {
        return;
    }

    for (i = 0; i < dest_size - 1 && src[i] != '\0'; i++) {
        dest[i] = src[i];
    }
    dest[i] = '\0';
}

int main(void) {
    char source[SRC_SIZE], destination[DEST_SIZE];

    printf("Enter source string: ");
    fgets(source, SRC_SIZE, stdin);

    bounded_copy(destination, DEST_SIZE, source);
    printf("Copied string: %s\n", destination);

    return 0;
}
