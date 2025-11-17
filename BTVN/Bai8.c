#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];
    
    printf("Nhap vao mot chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = 0;
    
    char *start = inputString;
    char *end = inputString + strlen(inputString) - 1;
    char *reversePtr = reverseString;
    
    while (end >= start) {
        *reversePtr = *end;
        reversePtr++;
        end--;
    }
    *reversePtr = '\0';
    
    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);
    
    return 0;
}
