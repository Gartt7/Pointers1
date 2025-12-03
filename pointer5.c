#include <stdio.h>

// Function to reverse array using pointers
void reverseArray(int *arr, int size){
	int *start = arr;
	int *end = arr + size - 1;
	int temp;

	while(start < end) {
		//Swap elements
		temp = *start;
		*start = *end;
		*end = temp;

		// Move pointer towards center
		start++;
		end--;
	}

}

// Function to print array
void printArray(int *arr, int size) {
	for (int i = 0; i < size; i++){
		printf("%d", *(arr + i));
	}
	printf("\n");
}

int main(){
	int arr[] = {1,2,3,4,5};
	int size = sizeof(arr) / sizeof(arr[0]);

	printf("Original array: ");
	printArray(arr, size);

	reverseArray(arr, size);

	printf("Reversed array: ");
	printArray(arr, size);

	return 0;
}
