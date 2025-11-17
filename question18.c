#include <stdio.h>

int main() {

	int operand1, operand2, sum, difference, product;
	float quotient;
	char operation;

	printf("Enter the first operand: ");
	scanf("%d", &operand1);
	printf("Enter your desired operation (+, -, *, /): ");
	scanf(" %c", &operation);
	printf("Enter the second operand: ");
	scanf("%d", &operand2);

	switch (operation) {
		case '+':
			sum = operand1 + operand2;
			printf("The sum is: %d.\n", sum);
			break;
		case '-':
			difference = operand1 - operand2;
			printf("The difference is: %d.\n", difference);
			break;
		case '*':
			product = operand1 * operand2;
			printf("The product is: %d.\n", product);
			break;
		case '/':
			if(operand2 == 0) {
				printf("Cannot divide by 0.\n");
				break;
			}
			else {
				quotient = (float) operand1 / operand2;
				printf("The quotient is: %.2f.\n", quotient);
				break;
			}
		default:
			printf("Invalid operation entered.\n");
	}
	return 0;
}

