#include <stdio.h>

int main() {

//Correction 1 using parentheses:
	int a = 5, b = 3, res;
 	res = a + (b << 1);

	printf("The result is: %d.\n", res);

//Correction 2 using arithmetic:
	res = a + b * 2;
	printf("The result is: %d.\n", res);
//Or another option for correction 2?
//Not sure which one you're looking for.
	b = 0;
	res = a + b << 1;
	res += 1;
	printf("The result is: %d.\n", res);

	return 0;
}
