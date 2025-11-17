#include <stdio.h>

int searchElement(int *arr, int size, int value) {
    for(int i = 0; i < size; i++) {
        if(*(arr + i) == value) {
            return i;
        }
    }
    return -1;
}

int main() {
    int array[] = {10, 20, 30, 40, 50};
    int size = sizeof(array) / sizeof(array[0]);
    int searchValue = 30;
    
    int position = searchElement(array, size, searchValue);
    
    if(position != -1) {
        printf("Tim thay %d tai vi tri: %d\n", searchValue, position);
    } else {
        printf("Khong tim thay %d trong mang\n", searchValue);
    }
    
    return 0;
}
