#include <stdio.h>

#define SIZE 200

int first_index_of_substring(const char text[], const char pattern[]) {
    int i, j;

    if (pattern[0] == '\0') {
        return 0;
    }

    for (i = 0; text[i] != '\0'; i++) {
        for (j = 0; pattern[j] != '\0' && text[i + j] == pattern[j]; j++) {
        }
        if (pattern[j] == '\0') {
            return i;
        }
    }

    return -1;
}

void remove_newline(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == '\n') {
            str[i] = '\0';
            return;
        }
        i++;
    }
}

int main(void) {
    char text[SIZE], pattern[SIZE];
    int index;

    printf("Enter text: ");
    fgets(text, SIZE, stdin);
    remove_newline(text);

    printf("Enter substring: ");
    fgets(pattern, SIZE, stdin);
    remove_newline(pattern);

    index = first_index_of_substring(text, pattern);
    printf("First index = %d\n", index);

    return 0;
}
