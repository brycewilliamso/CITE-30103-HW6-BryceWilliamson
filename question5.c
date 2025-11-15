 #include <stdio.h>
 
int main() {
 	int n;
 	printf("Enter number: ");
 	scanf("%d", &n);
 	printf("You entered %d\n", n);
 	return 0;
 }

//The error with this was that when reading the value from the user,
//the address (memory location) of the variable was not being passed.
//This can be classified as an incorrect argument error.
