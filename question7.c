#include <stdio.h>
#define PI 3.141592653589793

int main() {
	
	float radius, circumference, area;
	
	printf("Enter the radius of the circle: ");
	scanf("%f", &radius);

	circumference = 2 * PI * radius;
	area = PI * (radius * radius);

	printf("The circumference of the circle is: %.2f.\n", circumference);
	printf("The area of the circle is %.2f.\n", area);

	return 0;
}
