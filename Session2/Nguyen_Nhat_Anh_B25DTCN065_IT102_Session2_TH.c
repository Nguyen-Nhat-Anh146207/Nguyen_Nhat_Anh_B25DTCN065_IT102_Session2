#include <stdio.h>
#include <math.h>
  
  int main(){
  	int a = 1;
  	int b = 2;
  	int c = 3;
  	float expression1 = (pow(a, 2) + sqrt(pow(b, 2) + (4 * a * c))) / (2 *a);
  	float expression2 = pow(b, 3) / pow(c, 2);
  	float expression3 = sqrt(abs(a - b));
  	float S = expression1 - expression2 + expression3;
  	printf("S = %.3f", S);
  	return 0;
  }
