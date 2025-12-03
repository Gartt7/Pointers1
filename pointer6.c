#include <stdio.h>

// Function to calculate string length using pointer arithmetic
int length(char *s) {
	char *ptr = s; // Store starting address

	// Traverse until null terminator
	while (*ptr != '\0') {
		ptr++;
	}

	// Return difference between end and start
	return ptr - s;
}

int main(){
	char str1[] = "Hello";
	char str2[] = "Ice Cream";
	char str3[] = "Blackbody radiation";

	printf("String: \"%s\", Length: %d\n", str1, length(str1));
	printf("String: \"%s\", Length: %d\n", str2, length(str2));
	printf("String: \"%s\", Length: %d\n", str3, length(str3));

	return 0;
}
