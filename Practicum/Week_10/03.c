#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

void printArray(const int* arr, size_t size) {
	for (size_t i = 0; i < size; i++) {
		printf("%d ", *(arr + i));
	}
}

int* shiftElementsKTimes(const int* arr, size_t size, int k) {
	if (size == 0) {
		return NULL;
	}

	int* result = malloc(size * sizeof(int));

	if (result == NULL) {
		return NULL;
	}

	k %= (int)size;

	if (k < 0) {
		k += (int)size;
	}

	for (size_t i = 0; i < size; i++) {
		*(result + (i + k) % size) = *(arr + i);
	}

	return result;
}

void readArray(int* arr, size_t size) {
	for (size_t i = 0; i < size; i++) {
		scanf("%d", arr + i);
	}
}

int main() {
	size_t size;
	scanf("%zu", &size);

	int k;
	scanf("%d", &k);

	int* arr = malloc(size * sizeof(int));

	if (arr == NULL) {
		return -1;
	}

	readArray(arr, size);

	int* result = shiftElementsKTimes(arr, size, k);

	if (result == NULL) {
		return -1;
	}

	printArray(result, size);

	free(arr);
	free(result);

	return 0;
}