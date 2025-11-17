#include <stdio.h>

void insertElement(int *arr, int *size, int value, int position) {
	if (position >= 0 && position <= *size) { 
		for (int i = *size; i > position; i--) {
			*(arr + i) = *(arr + i - 1);
		}
			
		*(arr + position) = value;
		(*size)++; 
        
        printf("Da them phan tu %d tai vi tri %d.\n", value, position);
	} else {
		printf("Loi: Vi tri chen khong hop le.\n");
	}
}

void printArray(int *arr, int size) {
    printf("[");
	for (int i = 0; i < size; i++) {
		printf("%d%s", *(arr + i), (i == size - 1 ? "" : ", "));
	}
    printf("]\n");
}


int main() {
	int arr[100] = {10, 20, 30, 40}; 
	int n = 4;
    
	int valueToInsert = 99;
	int insertPosition = 2;
    
    printf("Mang ban dau (kich thuoc %d): ", n);
    printArray(arr, n);

	insertElement(arr, &n, valueToInsert, insertPosition);
    
    printf("Mang sau khi them moi (kich thuoc %d): ", n);
	printArray(arr, n);
    
	return 0;
}
