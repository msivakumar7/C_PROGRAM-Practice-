#include <stdio.h>

int main(void) {
    int arr[100], n, i;
    int *ptr;
    double sum = 0.0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid size.\n");
        return 0;
    }

    printf("Enter %d elements: ", n);
    ptr = arr;
    for (i = 0; i < n; i++) {
        scanf("%d", ptr + i);
    }

    for (i = 0; i < n; i++) {
        sum += *(ptr + i);
    }

    printf("Average = %.2f\n", sum / n);
    return 0;
}
