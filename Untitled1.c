#include<stdio.h>


int main(){
	int n = 5;
	int *p = NULL;
	p = &n;
	
	printf("Dia chi n: %p\n", &n);
	printf("Dia chi: %p\n", (void*)p);
	printf("Gia tri: %d", *p);
	return 0;
}
