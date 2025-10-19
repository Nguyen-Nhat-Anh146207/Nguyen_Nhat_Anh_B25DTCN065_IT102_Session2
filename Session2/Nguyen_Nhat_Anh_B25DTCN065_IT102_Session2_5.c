#include <stdio.h>

int main(){
	int a = 3;\  // bien so nguyen thu nhat
	int b = 6; // bien so nguyen thu hai
	float c = 1.5; // bien so thuc
	
	float tong = a + b + c; // tong cua 3 so
	int tongNguyen = a + b + (int)c; // tong phan nguyen cua 3 so, c duoc ep ve kieu int
	
	printf("Tong cua 3 so = %.2f \n", tong);
	printf("Tong phan nguyen cua 3 so = %d \n", tongNguyen);
	return 0;
}
