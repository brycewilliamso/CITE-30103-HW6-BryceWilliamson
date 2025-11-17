#include <stdio.h>

int main() {

	int choice;

	printf("Enter a number: ");
	scanf("%d", &choice);

	(choice == 0) ? printf("You chose 0.\n") : ((choice > 0) ? printf("%d is a positive number.\n", choice) : printf	("%d is a negative number.\n", choice));

	return 0;
}
