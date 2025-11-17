#include<stdio.h>
void addition(int *x, int *y, int *add){
	*add = *x + *y;
}

int main(){
	int result;
	int a = 5;
	int b = 10;
	addition(&a,&b, &result);
	printf("Ket qua la: %d",result);
	return 0;
}
