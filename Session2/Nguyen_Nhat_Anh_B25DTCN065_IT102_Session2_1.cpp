#include <stdio.h>

int main(){
	short a = 10;                         // short: so nguyen nho, 2 byte
	int b = 1000;                         // int: so nguyen thong thuong, 4 byte
	long c = 100000L;                      // long: so nguyen lon hon int, thuong 4 hoac 8 byte tuy he thong
	long long d = 1000000000LL;            // long long: so nguyen rat lon, it nhat 8 byte
	
	unsigned short e = 60000;              // unsigend short: so nguyen duong nho, 2 byte, pham vi 0 den 65535
	unsigned int f = 4000000000U;          // unsigned int: so nguyen duong, 4 byte, pham vi 0 den 4 ty
	unsigned long g = 3000000000L;           // unsigned long: so nguyen duong lon hon int
	unsigned long long h = 9000000000000000000ULL; // unsigned long long: so nguyen duong rat lon, 8 byte
	
	char i = 'A';                            // char: ky tu, 1 byte, dung de luu chu cai, ky hieu, so A5CII
	
	// In cac gia tri ra man hinh
	printf("short a = %d\n", a);
	printf("int b = %d\n", b);
	printf("long c = %1d\n", c);
	printf("long long d = %11d\n", d);
	printf("unsigned short e = %hu\n", e);
	printf("unsigned int f =%u\n", f);
	printf("unsigned long g = %1u\n", g);
	printf("unsigend long long h = %11u\n", h);
	printf("char i = %c\n", i);
	
	return 0;
}

  
