#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

void printArray(const int* arr, size_t n) {
	for (size_t i = 0; i < n; i++) {
		printf("%d ", *(arr + i));
	}
}

size_t getDivisibleElements(const int* arr1, const int* arr2, int* result, size_t n1, size_t n2, int k) {
	size_t resultSize = 0;

	for (size_t i = 0; i < n1; i++) {
		if (*(arr1 + i) % k == 0) {
			*(result + resultSize) = *(arr1 + i);
			resultSize++;
		}
	}

	for (size_t i = 0; i < n2; i++) {
		if (*(arr2 + i) % k == 0) {
			*(result + resultSize) = *(arr2 + i);
			resultSize++;
		}
	}

	return resultSize;
}

void readArray(int* arr, size_t n) {
	for (size_t i = 0; i < n; i++) {
		scanf("%d", arr + i);
	}
}

int main() {
	size_t n1, n2;
	scanf("%zu %zu", &n1, &n2);

	int k;
	scanf("%d", &k);

	int* arr1 = malloc(n1 * sizeof(int));
	int* arr2 = malloc(n2 * sizeof(int));
	int* result = malloc((n1 + n2) * sizeof(int));

	if (arr1 == NULL || arr2 == NULL || result == NULL) {
		return -1;
	}

	readArray(arr1, n1);
	readArray(arr2, n2);

	size_t resultSize = getDivisibleElements(arr1, arr2, result, n1, n2, k);

	if (resultSize > 0) {
		int* temp = realloc(result, resultSize * sizeof(int));

		if (temp != NULL) {
			result = temp;
		}
	}

	printArray(result, resultSize);

	free(arr1);
	free(arr2);
	free(result);

	return 0;
}