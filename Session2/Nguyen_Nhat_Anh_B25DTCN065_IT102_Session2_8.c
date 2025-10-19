#include <stdio.h>
#include <math.h>

int main(){
	int number = 12345;
	int result = 0;
	
	int unit = number % 10; // chu so hang don vi
	number/= 10;
	result *= 10;
	result += unit;
	
	int dozens = number % 10; // chu so hang chuc
	number/= 10;
	result *= 10;
	result += dozens;
	
	int hundred = number % 10; // chu so hang tram
	number/= 10;
	result *= 10;
	result += hundred;
	
	int thousands = number % 10; // chu so hang nghin
	number/= 10;
	result *= 10;
	result += thousands;
	
	int tensOfThousands = number % 10; // chu so hang chuc nghin
	number/= 10;
	result *= 10;
	result += tensOfThousands;
	
	printf("result: %d\n", result);
}
