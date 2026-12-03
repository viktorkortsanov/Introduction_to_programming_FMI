#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 1024

void printArr(const int arr[], unsigned int size) {
	for (int i = 0; i < size; i++) {
		printf("%d ", arr[i]);
	}
}

int removeNum(int arr[], size_t size, int num) {
	size_t newSize = 0;

	for (int i = 0; i < size; i++) {
		if (arr[i] != num) {
			arr[newSize] = arr[i];
			newSize++;
		}
	}

	return newSize;
}

void readArray(int arr[], size_t size) {
	for (int i = 0; i < size; i++) {
		scanf("%d", &arr[i]);
	}
}

int main() {
	size_t n;
	int numToRemove;
	scanf("%zu", &n);
	scanf("%d", &numToRemove);

	int arr[SIZE];
	readArray(arr, n);

	n = removeNum(arr, n, numToRemove);

	printArr(arr, n);

	return 0;
}