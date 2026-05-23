#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NAME_LEN 100

char *duplicate_string(const char *src) {
    char *copy = (char *)malloc(strlen(src) + 1);
    if (copy != NULL) {
        strcpy(copy, src);
    }
    return copy;
}

void remove_newline(char str[]) {
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}

void sort_names(char *names[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(names[i], names[j]) > 0) {
                char *temp = names[i];
                names[i] = names[j];
                names[j] = temp;
            }
        }
    }
}

int main(void) {
    char **cities;
    char buffer[NAME_LEN];
    int n, i;

    printf("Enter number of cities: ");
    scanf("%d", &n);
    getchar();

    cities = (char **)malloc(n * sizeof(char *));
    if (cities == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter city %d: ", i + 1);
        fgets(buffer, NAME_LEN, stdin);
        remove_newline(buffer);
        cities[i] = duplicate_string(buffer);
        if (cities[i] == NULL) {
            printf("Memory allocation failed.\n");
            while (--i >= 0) {
                free(cities[i]);
            }
            free(cities);
            return 1;
        }
    }

    sort_names(cities, n);

    printf("Sorted city names:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", cities[i]);
        free(cities[i]);
    }
    free(cities);

    return 0;
}
