#include <stdio.h>

int main(){
	int num1, num2;
	int *ptr1, *ptr2;
	int sum;

	// Input two numbers
	printf("Enter first number: ");
	scanf("%d", &num1);
	printf("Enter second number: ");
	scanf("%d", &num2);

	// Assign addresses to pointers
	ptr1 = &num1;
	ptr2 = &num2;

	// Calculate sum using pointers
	sum = *ptr1 + *ptr2;

	printf("\n Sum of %d and %d = %d\n", *ptr1, *ptr2, sum);

	return 0;
}
