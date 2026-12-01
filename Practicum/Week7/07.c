#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void printArray(const int arr[], unsigned int size) {
	printf("[");
	for (int i = 0; i < size; i++) {
		if (i == size - 1) {
			printf("%d]", arr[i]);
		}
		else {
			printf("%d, ", arr[i]);
		}
	}
}

size_t filterNegativeElements(int arr[], size_t size) {
	size_t newSize = 0;

	for (size_t i = 0; i < size; i++) {
		if (arr[i] >= 0) {
			arr[newSize] = arr[i];
			newSize++;
		}
	}

	return newSize;
}

int main() {
	int arr[] = { 1, -4, 4, -5, -9, 2, 10 };
	size_t size = sizeof(arr) / sizeof(arr[0]);
	size = filterNegativeElements(arr, size);

	printArray(arr, size);

	return 0;
}