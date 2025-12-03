#include <stdio.h>

int main(){
	int arr[5] = {10, 20, 30, 40, 50};
	int *ptr = arr; // Pointer to the first element

	printf("Array elements using pointer arithmetic:\n");

	// Method 1: Using *(ptr + i)
	printf("\nMethod 1: *(ptr + i)\n");
	for (int i = 0; i < 5; i++){
		printf("arr[%d] = %d\n", i, *(ptr + 1));
	}

	// Method 2 using ptr[i]
	printf("\nMethod 2: ptr[i]\n");
	for (int i = 0; i < 5; i++){
		printf("arr[%d] = %d\n", i, ptr[i]);
	}

	// Method 3: Incrementing pointer
	printf("\nMethod 3: Incremenenting pointer\n");
	ptr = arr;
	for (int i = 0; i < 5; i++){
		printf("arr[%d] = %d\n", i, *ptr);
		ptr++;
	}

	return 0;
}
