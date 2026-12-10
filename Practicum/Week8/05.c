#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int countPurchasedCandies(const int arr[], size_t size, int budget) {
	int count = 0;

	for (int i = 0; i < size; i++) {
		if (budget >= arr[i]) {
			count++;
			budget -= arr[i];
		}
		else {
			break;
		}
	}

	return count;
}

void swap(int arr[], int idx1, int idx2) {
	int temp = arr[idx1];
	arr[idx1] = arr[idx2];
	arr[idx2] = temp;
}

void selectionSort(int arr[], size_t size) {
	for (int i = 0; i + 1 < size; i++) {
		int minIdx = i;

		for (int j = i + 1; j < size; j++) {
			if (arr[j] < arr[minIdx]) {
				minIdx = j;
			}
		}

		if (minIdx != i) {
			swap(arr, i, minIdx);
		}
	}
}

int main() {
	int arr[] = { 39, 4, 6, 1, 2, 66, 33 };
	int budget = 40;
	size_t size = sizeof(arr) / sizeof(arr[0]);

	selectionSort(arr, size);

	printf("%d", countPurchasedCandies(arr, size, budget));

	return 0;
}