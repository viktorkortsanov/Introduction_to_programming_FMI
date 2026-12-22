#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

void printArray(const int* arr, size_t size) {
	for (int i = 0; i < size; i++) {
		printf("%d ", *(arr + i));
	}
}

int* filterElementsWithDivisors(const int* arr, size_t size, size_t* resultSize) {
	*resultSize = 0;

	if (size < 2) {
		return NULL;
	}

	int* result = malloc(size * sizeof(int));

	if (!result) {
		return NULL;
	}

	for (size_t i = 0; i < size; i++) {
		int dividesByLeft = i > 0 &&
			*(arr + i - 1) != 0 &&
			*(arr + i) % *(arr + i - 1) == 0;

		int dividesByRight = i + 1 < size &&
			*(arr + i + 1) != 0 &&
			*(arr + i) % *(arr + i + 1) == 0;

		if (dividesByLeft || dividesByRight) {
			*(result + *resultSize) = *(arr + i);
			(*resultSize)++;
		}
	}

	if (*resultSize == 0) {
		free(result);
		return NULL;
	}

	int* temp = realloc(result, *resultSize * sizeof(int));

	if (!temp) {
		free(result);
		return NULL;
	}

	return temp;
}

void readArray(int* arr, size_t size) {
	for (int i = 0; i < size; i++) {
		scanf("%d", arr + i);
	}
}

int main() {
	size_t size;
	scanf("%zu", &size);

	int* arr = malloc(size * sizeof(int));

	if (!arr) {
		printf("Memory allocation failed.");
		return -1;
	}

	readArray(arr, size);

	size_t resultSize = 0;
	int* result = filterElementsWithDivisors(arr, size, &resultSize);

	if (result) {
		printArray(result, resultSize);
	}

	free(arr);
	free(result);

	return 0;
}