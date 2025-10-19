#include <stdio.h>
#include <math.h>

int main(){
	int number = 12345;
	int unit = number % 10; // chu so hang don vi
	number/= 10;
	int dozens = number % 10;  // chu so hang chuc
	number/= 10;
	int hundred = number % 10; // chu so hang tram
	number/= 10;
	int thousands = number % 10; // chu so hang nghin
	number/= 10;
	int tensOfThousands = number % 10; // chu so hang chuc nghin
	number/= 10;
	
	int sum = unit + dozens + hundred + thousands + tensOfThousands;
	
	printf("Tong cac chu so la: %d\n", sum);
	
	return 0;
}
