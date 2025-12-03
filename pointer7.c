#include <stdio.h>

// Function to copy string using pointers
void copy(char *dest, char *src){
	//Copy characters until null terminator
	while (*src != '\0') {
		*dest = *src;
		dest++;
		src++;
	}
	// Don't forget to add null terminator
	*dest = '\0';
}

int main(){
	char source[] = "Hello World";
	char destination[50]; 

	printf("Source string : %s\n", source);

	copy(destination, source);

	printf("Destination string after copy: %s\n", destination);

	// Test with another string
	char source2[] = "Rah Rah TCU";
	copy(destination, source2);
	printf("Destination string after second copy: %s\n", destination);

	return 0;
}
