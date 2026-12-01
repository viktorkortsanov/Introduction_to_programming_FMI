#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 1024

void printArr(const int arr[], unsigned int size) {
	for (unsigned int i = 0; i < size; i++) {
		if (i == size - 1) {
			printf("%d", arr[i]);
		}
		else {
			printf("%d, ", arr[i]);
		}
	}
}

void swap(int arr[], unsigned int size, int min, int max) {
	for (unsigned int i = 0; i < size; i++) {
		if (arr[i] == min) {
			arr[i] = max;
		}
		else if (arr[i] == max) {
			arr[i] = min;
		}
	}
}

int min(const int arr[], unsigned int size) {
	int min = arr[0];

	for (unsigned int i = 1; i < size; i++) {
		if (arr[i] < min) {
			min = arr[i];
		}
	}

	return min;
}

int max(const int arr[], unsigned int size) {
	int max = arr[0];

	for (unsigned int i = 1; i < size; i++) {
		if (arr[i] > max) {
			max = arr[i];
		}
	}

	return max;
}

void initArr(int arr[], unsigned int size) {
	for (unsigned int i = 0; i < size; i++) {
		scanf("%d", &arr[i]);
	}
}

int main() {
	unsigned int n;
	scanf("%u", &n);

	int arr[SIZE];
	initArr(arr, n);

	int minEl = min(arr, n);
	int maxEl = max(arr, n);
	swap(arr, n, minEl, maxEl);

	printArr(arr, n);

	return 0;
}