#include <stdio.h>

int main() {
	
	char a;
	int i;
	long int l;
	float f;
	double d;

	printf("The size of a character in bytes is: %zu.\n", sizeof(a));
	printf("The size of an integer in bytes is: %zu.\n", sizeof(i));
	printf("The size of a long integer in bytes is: %zu.\n", sizeof(l));
	printf("The size of a float in bytes is: %zu.\n", sizeof(f));
	printf("The size of a double in bytes is: %zu.\n", sizeof(d));

	return 0;
}
