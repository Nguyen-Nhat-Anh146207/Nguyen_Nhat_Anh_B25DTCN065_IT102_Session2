#include <stdio.h>

int main(){
	int a = 5; // khai bao bien a
	int b = 4;  // khai bao bien b
	int c = 2; // khai bao bien c
	int d = 3; // khai bao bien d
	
	int A = a * b - 2 * c + 3 * (a - d); // gia tri cua bieu thuc
	
	printf("Gia tri cua A = %d \n", A);
	return 0;
}
