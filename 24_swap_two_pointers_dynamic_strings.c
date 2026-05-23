#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 100

char *read_string(const char *prompt) {
    char buffer[SIZE];
    char *str;
    size_t len;

    printf("%s", prompt);
    fgets(buffer, SIZE, stdin);
    len = strlen(buffer);
    if (len > 0 && buffer[len - 1] == '\n') {
        buffer[len - 1] = '\0';
    }

    str = (char *)malloc(strlen(buffer) + 1);
    if (str != NULL) {
        strcpy(str, buffer);
    }
    return str;
}

void swap_pointers(char **a, char **b) {
    char *temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    char *first = read_string("Enter first string: ");
    char *second = read_string("Enter second string: ");

    if (first == NULL || second == NULL) {
        printf("Memory allocation failed.\n");
        free(first);
        free(second);
        return 1;
    }

    printf("Before swap: first = %s, second = %s\n", first, second);
    swap_pointers(&first, &second);
    printf("After swap: first = %s, second = %s\n", first, second);

    free(first);
    free(second);
    return 0;
}
