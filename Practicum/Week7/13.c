#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 1024

void printArr(const int arr[], size_t size) {
	for (int i = 0; i < size; i++) {
		printf("%d ", arr[i]);
	}
}

void swap(int arr[], int idx1, int idx2) {
	int temp = arr[idx1];
	arr[idx1] = arr[idx2];
	arr[idx2] = temp;
}

void convertToSaw(int arr[], size_t size) {
	for (int i = 0; i + 1 < size; i++) {
		if ((i % 2 == 0 && arr[i] > arr[i + 1]) ||
			(i % 2 != 0 && arr[i] < arr[i + 1])) {
			swap(arr, i, i + 1);
		}
	}
}

void readArray(int arr[], size_t size) {
	for (int i = 0; i < size; i++) {
		scanf("%d", &arr[i]);
	}
}

int main() {
	size_t n;
	scanf("%zu", &n);

	int arr[SIZE];
	readArray(arr, n);

	convertToSaw(arr, n);
	printArr(arr, n);

	return 0;
}