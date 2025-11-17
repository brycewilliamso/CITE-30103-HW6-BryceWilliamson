#include <stdio.h>

int main() {

	int choice, positives = 0, negatives = 0, evens = 0, odds = 0;

	do {
		printf("Enter a number (0 to exit): ");
		scanf("%d", &choice);
		if(choice  != 0) {
			if(choice > 0) {
				positives += 1;
			}
			else {
				negatives += 1;
			}
			if(choice % 2 == 0) {
				evens += 1;
			}
			else {
				odds += 1;
			}
		}
		else {
			printf("You entered 0.\n");
		}
	}
		while(choice != 0);

		printf("You entered %d positive numbers.\n", positives);
		printf("You entered %d negative numbers.\n", negatives);
		printf("You entered %d even numbers.\n", evens);
		printf("You entered %d odd numbers.\n", odds);

		return 0;
}
