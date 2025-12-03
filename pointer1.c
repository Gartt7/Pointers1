#include <stdio.h>

int main(){
	int num = 42;
	char letter = 'G';
	double pi = 3.14159;

	// Declare pointers and assign addresses
	int *ptr_num = &num;
	char *ptr_letter = &letter;
	double *ptr_pi = &pi;

	// Print values and addresses without pointers
	printf("=== Without Pointers ===\n");
	printf("int value: %d, address: %p\n", num, (void*)&num);
	printf("char value: %c, address: %p\n", letter, (void*)&letter);
	printf("double value: %.5f, address: %p\n\n", pi, (void*)&pi);

	// Print values and addresses using pointers
	printf("=== Using Pointers ===\n");
	printf("int value: %d, address: %p\n", *ptr_num, (void*)ptr_num);
	printf("char value: %c, address: %p\n", *ptr_letter, (void*)ptr_letter);
	printf("double value: %.5f, address: %p\n", *ptr_pi, (void*)ptr_pi);

	return 0;
}
