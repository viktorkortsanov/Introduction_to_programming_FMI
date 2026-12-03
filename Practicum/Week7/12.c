#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 1024

int getCurrentInversesCount(const int arr[], size_t size, int i) {
	int count = 0;

	for (int j = i + 1; j < size; j++) {
		if (arr[i] > arr[j]) {
			count++;
		}
	}

	return count;
}

int countInverses(const int arr[], size_t size) {
	int count = 0;

	for (int i = 0; i < size; i++) {
		count += getCurrentInversesCount(arr, size, i);
	}

	return count;
}

void readArray(int arr[], size_t size) {
	for (int i = 0; i < size; i++) {
		scanf("%d", &arr[i]);
	}
}

int main() {
	size_t n;
	scanf("%zu", &n);

	if (n > 1000) {
		printf("Size must be <= 1000");
		return 0;
	}

	int arr[SIZE];
	readArray(arr, n);

	printf("%d", countInverses(arr, n));

	return 0;
}