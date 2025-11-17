#include <stdio.h>

int main() {

	int i, j, l, r;

	printf("Enter a starting number to print its multiplication table (from *1 to *10): ");
	scanf("%d", &l);
	printf("Enter the number of the last multiplication table you want printed: ");
	scanf("%d", &r);

	for(i = l; i <= r; i++) {
		printf("Table of %d\n", i);
		for(j = 1; j <= 10; j++) {
			printf("%d x %d = %d\n", i, j, i * j);
		}
		printf("\n");
	}
	return 0;
}
