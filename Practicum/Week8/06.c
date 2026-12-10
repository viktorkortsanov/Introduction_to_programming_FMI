#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void printArray(const int arr[], size_t size) {
	for (int i = 0; i < size; i++) {
		printf("%d ", arr[i]);
	}
}

void swap(int arr[], int idx1, int idx2) {
	unsigned int temp = arr[idx1];
	arr[idx1] = arr[idx2];
	arr[idx2] = temp;
}

int shouldSwap(const int arr[], int idx1, int idx2) {
	int num1 = arr[idx1];
	int num2 = arr[idx2];

	if (num1 % 2 == 0 && num2 % 2 == 0 && num1 > num2) {
		return 1;
	}
	else if (num1 % 2 != 0 && num2 % 2 != 0 && num1 < num2) {
		return 1;
	}
	else if (num1 % 2 != 0 && num2 % 2 == 0) {
		return 1;
	}

	return 0;
}

void sortArray(int arr[], size_t size) {
	for (int i = 0; i + 1 < size; i++) {
		for (int j = 0; j < size - i - 1; j++) {
			if (shouldSwap(arr, j, j + 1)) {
				swap(arr, j, j + 1);
			}
		}
	}
}

int main() {
	int arr[] = { 1, 2, 3, 6, 5, 4 };
	size_t size = sizeof(arr) / sizeof(arr[0]);

	sortArray(arr, size);
	printArray(arr, size);

	return 0;
}