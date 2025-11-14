//Documentation section:
//Author: Bryce Williamson
//Purpose: Calculate the area and perimeter of a rectangle

//Link section:
#include <stdio.h>

//Main:
int main() {

//Declaration section:
	int length, width, area, perimeter;
	printf("Enter the length of the rectangle: ");
	scanf("%d", &length);
	printf("Enter the width of the rectangle: ");
	scanf("%d", &width);

//Executable section:
	perimeter = (2 * length) + (2 * width);
	area = length * width;

	printf("The perimeter of the rectangle is: %d.\n", perimeter);
	printf("The area of the rectangle is: %d.\n", area);

	return 0;
}
