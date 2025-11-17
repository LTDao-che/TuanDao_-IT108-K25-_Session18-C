#include<stdio.h>
void swap(int *x, int *y){
	int temp = *x;
	*x = *y;
	*y = temp;
}
void sortArray(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            
            if (*(arr + j) > *(arr + j + 1)) {
                
                swap((arr + j), (arr + j + 1));
            }
        }
    }
}
void printArr(int *arr,int size){
	for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
}
int main(){
	int arr[] = {1,2,4,5,6,7,2};
	int n = sizeof(arr)/sizeof(arr[0]);
	printf("Mang ban dau: ");
    printArr(arr, n);
    sortArray(arr, n);
    
    printf("Mang sau khi sap xep: ");
    printArr(arr, n);
	return 0;
}
