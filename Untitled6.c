#include<stdio.h>
void findEle(int *arr,int size,int value){
	int found = 0;
		for(int i = 0; i < size; i++){
			if(*(arr+i) == value){
				printf("%d",i);
				found = 1;
			}
			
		}
		if(found == 0){
				printf("Not found");
			}	
	
	}



int main(){
	int value;
	int arr[] = {1,2,4,5,6,7,2};
	int n = sizeof(arr)/sizeof(arr[0]);
	printf("Nhap gia tri can tim: ");
	scanf("%d", &value);
	findEle(arr,n,value);
	return 0;
}

