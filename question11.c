#include <stdio.h>

int main() {

	int a, b, sum, difference, product, remainder;
	float quotient;

	printf("Enter a number: ");
	scanf("%d", &a);
	printf("Enter another number: ");
	scanf("%d", &b);

	sum = a + b;
	difference = a - b;
	product = a * b;
	remainder = a % b;
	quotient = (float) a / b;

	printf("The sum of the two numbers is: %d.\n", sum);
	printf("The difference of the two numbers is: %d.\n", difference);
	printf("The product of the two numbers is: %d.\n", product);
	printf("The quotient of the two numbers is: %.2f.\n", quotient);
	printf("The remainder of the two numbers is: %d.\n", remainder);

	return 0;
}
