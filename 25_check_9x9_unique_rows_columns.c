#include <stdio.h>

int contains_unique_1_to_9(int values[]) {
    int seen[10] = {0};
    int i;

    for (i = 0; i < 9; i++) {
        if (values[i] < 1 || values[i] > 9 || seen[values[i]]) {
            return 0;
        }
        seen[values[i]] = 1;
    }
    return 1;
}

int check_rows_columns(int grid[9][9]) {
    int i, j, values[9];

    for (i = 0; i < 9; i++) {
        for (j = 0; j < 9; j++) {
            values[j] = grid[i][j];
        }
        if (!contains_unique_1_to_9(values)) {
            return 0;
        }
    }

    for (j = 0; j < 9; j++) {
        for (i = 0; i < 9; i++) {
            values[i] = grid[i][j];
        }
        if (!contains_unique_1_to_9(values)) {
            return 0;
        }
    }

    return 1;
}

int main(void) {
    int grid[9][9];
    int i, j;

    printf("Enter 9x9 integers:\n");
    for (i = 0; i < 9; i++) {
        for (j = 0; j < 9; j++) {
            scanf("%d", &grid[i][j]);
        }
    }

    printf("%s\n", check_rows_columns(grid) ? "Rows and columns are valid" : "Rows or columns are invalid");
    return 0;
}
