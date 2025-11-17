#include <stdio.h>

int main() {

	int choice;

	printf("Please enter a number: ");
	scanf("%d", &choice);

	if(choice > 0) {
		printf("%d is a positive number.\n", choice);
	}
	else if(choice < 0) {
		printf("%d is a negative number.\n", choice);
	}
	else {
		printf("You chose 0.\n");
	}
	return 0;
}
