#include <stdio.h>
#include <stdlib.h>

void sort(int arr[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main(void) {
    FILE *input, *output;
    int arr[1000], n = 0, i;

    input = fopen("input.txt", "r");
    if (input == NULL) {
        printf("Could not open input.txt\n");
        return 1;
    }

    while (n < 1000 && fscanf(input, "%d", &arr[n]) == 1) {
        n++;
    }
    fclose(input);

    sort(arr, n);

    output = fopen("output.txt", "w");
    if (output == NULL) {
        printf("Could not open output.txt\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        fprintf(output, "%d\n", arr[i]);
    }
    fclose(output);

    printf("Sorted %d integers from input.txt into output.txt\n", n);
    return 0;
}
