#include <stdio.h>

int outside = 2;

int main() {

	int inside = 3;

	printf("The value of the local variable is: %d.\n", inside);
	printf("The value of the global variable is: %d.\n", outside);

	return 0;
}
