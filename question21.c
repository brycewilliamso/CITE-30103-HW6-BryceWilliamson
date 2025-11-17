#include <stdio.h>

int main() {

	int rows, i, spaces, stars;

	printf("How many rows do you want star triangle to be: ");
	scanf("%d", &rows);
	
	for(i = 0; i < rows; i++) {
		for(spaces = rows; spaces > i + 1; spaces--) {
			printf(" ");
		}
		for(stars = 0; stars < i + 1; stars++) {
			printf("* ");
		}
		printf("\n");
	}
	return 0;
}
