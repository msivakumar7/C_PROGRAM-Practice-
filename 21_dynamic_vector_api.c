#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    size_t size;
    size_t capacity;
} Vector;

int vector_init(Vector *v) {
    v->size = 0;
    v->capacity = 2;
    v->data = (int *)malloc(v->capacity * sizeof(int));
    return v->data != NULL;
}

int vector_resize(Vector *v, size_t new_capacity) {
    int *new_data;

    if (new_capacity < v->size) {
        v->size = new_capacity;
    }

    new_data = (int *)realloc(v->data, new_capacity * sizeof(int));
    if (new_capacity > 0 && new_data == NULL) {
        return 0;
    }

    v->data = new_data;
    v->capacity = new_capacity;
    return 1;
}

int vector_push(Vector *v, int value) {
    if (v->size == v->capacity) {
        if (!vector_resize(v, v->capacity == 0 ? 1 : v->capacity * 2)) {
            return 0;
        }
    }
    v->data[v->size++] = value;
    return 1;
}

int vector_pop(Vector *v, int *value) {
    if (v->size == 0) {
        return 0;
    }
    *value = v->data[--v->size];
    return 1;
}

void vector_free(Vector *v) {
    free(v->data);
    v->data = NULL;
    v->size = 0;
    v->capacity = 0;
}

int main(void) {
    Vector v;
    int value, popped, i;

    if (!vector_init(&v)) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (i = 0; i < 5; i++) {
        printf("Enter value to push: ");
        scanf("%d", &value);
        vector_push(&v, value);
    }

    printf("Vector values: ");
    for (i = 0; i < (int)v.size; i++) {
        printf("%d ", v.data[i]);
    }
    printf("\n");

    if (vector_pop(&v, &popped)) {
        printf("Popped value = %d\n", popped);
    }

    vector_resize(&v, 3);
    printf("After resize to 3, size = %zu, capacity = %zu\n", v.size, v.capacity);

    vector_free(&v);
    return 0;
}
