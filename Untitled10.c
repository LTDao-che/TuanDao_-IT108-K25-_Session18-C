#include <stdio.h>

void deleteElement(int *arr, int *size, int position) {
	if (position >= 0 && position < *size) { 
		for (int i = position; i < *size - 1; i++) {
			*(arr + i) = *(arr + i + 1);
		}
			
		(*size)--; 
        
        printf("Da xoa phan tu tai vi tri %d.\n", position);
	} else {
		printf("Loi: Vi tri xoa khong hop le.\n");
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
	int arr[] = {10, 20, 30, 40, 50}; 
	int n = sizeof(arr) / sizeof(arr[0]);
    
	int deletePosition = 2;
    
    printf("Mang ban dau (kich thuoc %d): ", n);
    printArray(arr, n);

	deleteElement(arr, &n, deletePosition);
    
    printf("Mang sau khi xoa (kich thuoc %d): ", n);
	printArray(arr, n);
    
	return 0;
}
