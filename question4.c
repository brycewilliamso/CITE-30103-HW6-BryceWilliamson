#include <stdio.h>
 
int main(void) {
 	int a = 5, b = 10;
 	float avg = (float) (a + b) / 2;
 	printf("Average = %.2f\n", avg);
 	return 0;
}

//The error with this was that the division was being done before
//converting to float, resulting in 15/2 = 7 because still integers
//then converting to float, so 7.0 instead of 7.5. This error can
//be classified as a typecasting error (implicit vs explicit?).
