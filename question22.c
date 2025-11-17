#include <stdio.h>

int reverseDigits(int a);

int main() {

	int result, choice;

	printf("Enter a number to reverse its digits: ");
	scanf("%d", &choice);

	result = reverseDigits(choice);

	printf("The digits of %d reversed are: %d.\n", choice, result);

	return 0;
}

int reverseDigits(int a) {

	int currentDigit, reversed = 0;

	while(a != 0) {
		currentDigit = a % 10;
		reversed = 10 * reversed + currentDigit;
		a = a / 10;
	}
	return reversed;
}
