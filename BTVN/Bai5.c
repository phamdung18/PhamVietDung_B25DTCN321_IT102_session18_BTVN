#include <stdio.h>

void updateElement(int *arr, int newValue, int position) {
    *(arr + position) = newValue;
}

void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int array[] = {10, 20, 30, 40, 50};
    int size = sizeof(array) / sizeof(array[0]);
    
    printf("Mang ban dau: ");
    printArray(array, size);
    
    updateElement(array, 99, 2);
    
    printf("Mang sau khi cap nhat: ");
    printArray(array, size);
    
    return 0;
}
