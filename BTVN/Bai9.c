#include <stdio.h>

void addElement(int arr[], int *size, int newValue, int position) {
    for(int i = *size; i > position; i--) {
        arr[i] = arr[i-1];
    }
    arr[position] = newValue;
    (*size)++;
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
    
    addElement(array, &size, 99, 2);
    
    printf("Mang sau khi them phan tu: ");
    printArray(array, size);
    
    return 0;
}
