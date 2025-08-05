#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    int size;
    int capacity;
} DynamicArray;

void init(DynamicArray *arr) {
    arr->capacity = 2;
    arr->size = 0;
    arr->data = (int *)malloc(arr->capacity * sizeof(int));
}

void resize(DynamicArray *arr) {
    arr->capacity *= 2;
    arr->data = (int *)realloc(arr->data, arr->capacity * sizeof(int));
}

void insert(DynamicArray *arr, int value) {
    if (arr->size == arr->capacity) {
        resize(arr);
    }
    arr->data[arr->size++] = value;
}

void delete(DynamicArray *arr, int index) {
    if (index < 0 || index >= arr->size) {
        printf("Index out of bounds\n");
        return;
    }
    for (int i = index; i < arr->size - 1; i++) {
        arr->data[i] = arr->data[i + 1];
    }
    arr->size--;
}

void display(DynamicArray *arr) {
    printf("Array: ");
    for (int i = 0; i < arr->size; i++) {
        printf("%d ", arr->data[i]);
    }
    printf("\n");
}

void freeArray(DynamicArray *arr) {
    free(arr->data);
}

int main() {
    DynamicArray arr;
    init(&arr);

    insert(&arr, 10);
    insert(&arr, 20);
    insert(&arr, 30);
    display(&arr);

    delete(&arr, 1);
    display(&arr);

    freeArray(&arr);
    return 0;
}
