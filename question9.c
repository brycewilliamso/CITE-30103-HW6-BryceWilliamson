#include <stdio.h>

int main() {

	int a = 15;
	int b = 6;
	float implicit, explicit;

	implicit = a / b;
	explicit = (float) a / b;

	printf("The result using implicit type casting is: %.2f.\n", implicit);
	printf("The result using explicit type casting is: %.2f.\n", explicit);

	return 0;
}
