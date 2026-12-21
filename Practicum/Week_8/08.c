#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 1024

void printArray(const int arr[], size_t size) {
	printf("[");

	for (int i = 0; i < size; i++) {
		printf("%d", arr[i]);

		if (i != size - 1) {
			printf(", ");
		}
	}

	printf("]");
}

void mergeArrays(const int arr1[], const int arr2[], int result[], size_t size1, size_t size2) {
	int i = 0;
	int j = 0;
	int k = 0;

	while (i < size1 && j < size2) {
		if (arr1[i] < arr2[j]) {
			result[k] = arr1[i];
			i++;
		}
		else {
			result[k] = arr2[j];
			j++;
		}

		k++;
	}

	while (i < size1) {
		result[k] = arr1[i];
		i++;
		k++;
	}


	while (j < size2) {
		result[k] = arr2[j];
		j++;
		k++;
	}
}

int main() {
	int arr1[] = { 1, 5, 7, 8 };
	size_t size1 = sizeof(arr1) / sizeof(arr1[0]);

	int arr2[] = { 2, 3, 9 };
	size_t size2 = sizeof(arr2) / sizeof(arr2[0]);

	int result[MAX_SIZE] = { 0 };
	size_t resultSize = size1 + size2;

	mergeArrays(arr1, arr2, result, size1, size2);
	printArray(result, resultSize);

	return 0;
}