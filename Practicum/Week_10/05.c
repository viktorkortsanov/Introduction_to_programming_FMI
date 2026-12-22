#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

void printArray(int* arr, size_t size) {
	for (size_t i = 0; i < size; i++) {
		printf("%d ", *(arr + i));
	}
}

void mergeArrays(const int* arr1, const int* arr2, int* result, size_t size1, size_t size2) {
	size_t i = 0;
	size_t j = 0;
	size_t k = 0;

	while (i < size1 && j < size2) {
		if (*(arr1 + i) < *(arr2 + j)) {
			*(result + k) = *(arr1 + i);
			i++;
		}
		else {
			*(result + k) = *(arr2 + j);
			j++;
		}

		k++;
	}

	while (i < size1) {
		*(result + k) = *(arr1 + i);
		i++;
		k++;
	}

	while (j < size2) {
		*(result + k) = *(arr2 + j);
		j++;
		k++;
	}

}

void readArray(int* arr, size_t size) {
	for (int i = 0; i < size; i++) {
		scanf("%d", arr + i);
	}
}

int main() {
	size_t size1, size2;
	scanf("%zu %zu", &size1, &size2);

	int* arr1 = malloc(size1 * sizeof(int));
	int* arr2 = malloc(size2 * sizeof(int));

	if (!arr1 || !arr2) {
		free(arr1);
		free(arr2);

		printf("Memory allocation failed.");
		return -1;
	}

	readArray(arr1, size1);
	readArray(arr2, size2);

	int* result = malloc((size1 + size2) * sizeof(int));

	if (!result) {
		free(arr1);
		free(arr2);

		printf("Memory allocation failed.");
		return -1;
	}

	mergeArrays(arr1, arr2, result, size1, size2);

	printArray(result, size1 + size2);

	free(arr1);
	free(arr2);
	free(result);

	return 0;
}