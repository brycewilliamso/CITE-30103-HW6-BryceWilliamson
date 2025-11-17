#include <stdio.h>

int main() {

	int choice, count = 0;

	do {
		printf("Enter a number (0 to exit): ");
		scanf("%d", &choice);

		if(choice != 0) {
			count += 1;
		}
	} while(choice != 0);

	printf("You entered %d numbers (not including 0).\n", count);

	return 0;
}
