#include <stdio.h>

int main() {

	int grade;

	printf("Enter your grade: ");
	scanf("%d", &grade);

	if(grade >= 90) {
		printf("Your grade is an A.\n");
	}
	else if(grade <= 89 && grade >= 80) {
		printf("Your grade is a B.\n");
	}
	else if(grade <= 79 && grade >= 70) {
		printf("Your grade is a C.\n");
	}
	else if(grade <= 69 && grade >= 60) {
		printf("Your grade is a D.\n");
	}
	else {
		printf("Your grade is an F.\n");
	}
	return 0;
}
