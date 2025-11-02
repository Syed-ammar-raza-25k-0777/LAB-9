#include <stdio.h>
int main() {
	int size=5;
    int arr[size]={10, 20, 30, 40, 50};
    int *ptr=arr;
    printf("Array elements using pointer arithmetic:\n");

    for (int i=0; i<size; i++) {
        printf("%d ", *(ptr + i)); 
    }

    printf("\n");
    return 0;
}

