#include <stdio.h>

int main() {

	int choice;

	printf("Enter a number: ");
	scanf("%d", &choice);

	if(choice % 2 == 0 && choice % 3 == 0 && !(choice % 7 == 0)) {
		printf("%d is divisible by 2 and 3, but not by 7.\n", choice);
	}
	else {
		printf("%d is not divisible by 2 and 3, but not by 7.\n", choice);
	}
	return 0;
}
