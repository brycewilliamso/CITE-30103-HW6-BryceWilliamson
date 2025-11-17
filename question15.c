#include <stdio.h>

int main() {

	int grade1, grade2, grade3, grade4, grade5;

	printf("Enter your five grades.\n");
	printf("Grade 1: ");
	scanf("%d", &grade1);
	printf("Grade 2: ");
        scanf("%d", &grade2);
	printf("Grade 3: ");
        scanf("%d", &grade3);
	printf("Grade 4: ");
        scanf("%d", &grade4);
	printf("Grade 5: ");
        scanf("%d", &grade5);

	if(grade1 >= 40 && grade2 >= 40 && grade3 >= 40 && grade4 >= 40 && grade5 >= 40) {
		printf("PASS!\n");
	}
	else {
		printf("FAIL.\n");
	}
	return 0;
}
