#include <stdio.h>

int main(void) {
    int a[100], b[100], merged[200];
    int n, m, i = 0, j = 0, k = 0;

    printf("Enter size of first sorted array: ");
    scanf("%d", &n);
    printf("Enter first sorted array: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter size of second sorted array: ");
    scanf("%d", &m);
    printf("Enter second sorted array: ");
    for (j = 0; j < m; j++) {
        scanf("%d", &b[j]);
    }

    i = 0;
    j = 0;
    while (i < n && j < m) {
        if (a[i] <= b[j]) {
            merged[k++] = a[i++];
        } else {
            merged[k++] = b[j++];
        }
    }
    while (i < n) {
        merged[k++] = a[i++];
    }
    while (j < m) {
        merged[k++] = b[j++];
    }

    printf("Merged array: ");
    for (i = 0; i < k; i++) {
        printf("%d ", merged[i]);
    }
    printf("\n");

    return 0;
}
