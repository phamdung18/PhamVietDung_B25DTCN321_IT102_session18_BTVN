#include <stdio.h>

int main() {
    int number = 10;
    int *pointer = &number;
    
    printf("Gia tri cua number: %d\n", number);
    printf("Dia chi cua number: %p\n", &number);
    
    printf("Gia tri su dung pointer: %d\n", *pointer);
    printf("Dia chi su dung pointer: %p\n", pointer);
    
    return 0;
}
