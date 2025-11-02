#include <stdio.h>

void swapArrays(int *a, int *b, int size) {
    int temp;
    for (int i = 0; i < size; i++) {
        temp = *(a + i);
        *(a + i) = *(b + i);
        *(b + i) = temp;
    }
}

void displayArray(const char *name, int *arr, int size) {
    printf("%s: ", name);
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int lahore[] = {11, 22, 33, 44, 55};
    int karachi[] = {66, 77, 88, 99, 100};
    int size = 5;

    printf("Before swapping:\n");
    displayArray("Lahore", lahore, size);
    displayArray("Karachi", karachi, size);

    swapArrays(lahore, karachi, size);

    printf("\nAfter swapping:\n");
    displayArray("Lahore", lahore, size);
    displayArray("Karachi", karachi, size);

    return 0;
}

