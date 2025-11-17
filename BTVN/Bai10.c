#include <stdio.h>

void deleteElement(int arr[], int *size, int position) {
    for(int i = position; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*size)--;
}

void printArray(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int array[100] = {10, 20, 30, 40, 50};
    int size = 5;
    
    printf("Mang ban dau: ");
    printArray(array, size);
    
    deleteElement(array, &size, 2);
    
    printf("Mang sau khi xoa phan tu: ");
    printArray(array, size);
    
    return 0;
}
