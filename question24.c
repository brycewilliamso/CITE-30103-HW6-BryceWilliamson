#include <stdio.h>

int main() {

	int i, count = 0;

	for(i = 1; i <= 50; i++) {
		if(i == 40) {
                        break;
                }
		else if(i % 5 == 0) {
			continue;
		}
		else {
			printf("%d. ", i);
			count += 1;
		}
	}
		printf("\n");
		printf("%d numbers were displayed.\n", count);

		return 0;
}
