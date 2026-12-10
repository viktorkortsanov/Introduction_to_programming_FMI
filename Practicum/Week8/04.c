#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void swap(int arr[], int idx1, int idx2) {
	unsigned int temp = arr[idx1];
	arr[idx1] = arr[idx2];
	arr[idx2] = temp;
}

int findKthLargestNumber(int arr[], size_t size, int k) {
	for (int i = 0; i < k; i++) {
		for (int j = 0; j < size - i - 1; j++) {
			if (arr[j] > arr[j + 1]) {
				swap(arr, j, j + 1);
			}
		}
	}

	return arr[size - k];
}

int main() {
	int arr[] = { 39, 4, 6, 1, 2, 66, 33 };
	size_t size = sizeof(arr) / sizeof(arr[0]);
	int k = 3;

	printf("%d", findKthLargestNumber(arr, size, k));

	return 0;
}