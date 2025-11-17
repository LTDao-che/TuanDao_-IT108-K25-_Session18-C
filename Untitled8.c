#include <stdio.h>
#include <string.h>

void reversestring(char *input, char *reversed) {
    int length = strlen(input);
    
    char *ptr_input_end = input + length - 1; 
    
    char *ptr_reversed_start = reversed;

    for (int i = 0; i < length; i++) {
        *ptr_reversed_start = *ptr_input_end; 
        
        ptr_input_end--; 
        ptr_reversed_start++;
    }
    
    *ptr_reversed_start = '\0';
}

int main() {
    char inputString[100];
    char reverseString[100];
    
    printf("Nhap vao mot chuoi: ");
    
    fgets(inputString, sizeof(inputString), stdin);
    
    inputString[strcspn(inputString, "\n")] = 0;
    
    reversestring(inputString, reverseString);
    
    printf("\nChuoi ban dau (inputString):   %s\n", inputString);
    printf("Chuoi sau khi dao nguoc (reverseString): %s\n", reverseString);
    
    return 0;
}
