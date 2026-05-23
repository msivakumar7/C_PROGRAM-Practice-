#include <stdio.h>
#include <string.h>

typedef union {
    int i;
    float f;
    char str[20];
} Data;

int main(void) {
    Data data;

    data.i = 10;
    printf("Integer: %d\n", data.i);

    data.f = 3.14f;
    printf("Float: %.2f\n", data.f);

    strcpy(data.str, "Hello");
    printf("String: %s\n", data.str);

    printf("Size of union Data = %zu bytes\n", sizeof(Data));
    printf("Only one member stores a valid value at a time in shared memory.\n");

    return 0;
}
