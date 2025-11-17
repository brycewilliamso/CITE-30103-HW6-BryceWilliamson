#include <stdio.h>

int main() {

	int n, choice, sum = 0;
	
	printf("Choose a number to print the sum from 1 to your choice: ");
	scanf("%d", &choice);

	n = choice;

	while(n > 0) {
		sum += n;
		n -= 1;
	}
	printf("The sum of the numbers from 1 to %d is: %d.\n", choice, sum);

	return 0;
}
