#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

void printReversedArray(const int* arr, size_t n) {
	for (size_t i = n; i > 0; i--) {
		printf("%d ", *(arr + i - 1));
	}
}

void readArray(int* arr, size_t n) {
	for (size_t i = 0; i < n; i++) {
		scanf("%d", arr + i);
	}
}

int main() {
	size_t n;
	scanf("%zu", &n);

	int* arr = malloc(n * sizeof(int));

	if (arr == NULL) {
		return -1;
	}

	readArray(arr, n);
	printReversedArray(arr, n);

	free(arr);

	return 0;
}