#include<stdio.h>
void insertArr(int *arr,int *size,int value, int position){
	
	if(position >= 0 && position <=size){
		for(int i = *size; i > position; i--){
				*(arr +i) = *(arr+i-1);
			}
			
			*(arr +position) = value;
			(*size)++;
	}else{
		printf("Loi\n");
	}
	}
	void printArr(int *arr,int size){
		for(int i = 0;i<size;i++){
	printf("%d ", *(arr +i));
}
	}


int main(){
	int value = 5;
	int position = 3;
	int arr[] = {1,2,3};
	int n = sizeof(arr)/sizeof(arr[0]);
	insertArr(arr,&n,value,position);
	printArr(arr,n);
	return 0;
}
