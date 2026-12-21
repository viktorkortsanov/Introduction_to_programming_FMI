#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int findMissingNumber(const unsigned int arr[], int size) {
	int left = 0;
	int right = size;

	while (left < right) {
		int mid = left + (right - left) / 2;

		if (arr[mid] == mid) {
			left = mid + 1;
		}
		else {
			right = mid;
		}
	}

	return left;
}

void swap(unsigned int arr[], int idx1, int idx2) {
	unsigned int temp = arr[idx1];
	arr[idx1] = arr[idx2];
	arr[idx2] = temp;
}

void bubbleSort(unsigned int arr[], int size) {
	for (int i = 0; i + 1 < size; i++) {
		int swapped = 0;

		for (int j = 0; j < size - i - 1; j++) {
			if (arr[j] > arr[j + 1]) {
				swap(arr, j, j + 1);
				swapped = 1;
			}
		}

		if (!swapped) {
			break;
		}
	}
}

int main() {
	unsigned int arr[] = { 0, 6, 3, 2, 1 };
	size_t size = sizeof(arr) / sizeof(arr[0]);

	bubbleSort(arr, size);

	printf("%d", findMissingNumber(arr, size));

	return 0;
}