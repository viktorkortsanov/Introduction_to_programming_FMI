#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 1024

void printArray(const int arr[], size_t size) {
	printf("[");

	for (int i = 0; i < size; i++) {
		printf("%d", arr[i]);

		if (i != size - 1) {
			printf(" ");
		}
	}

	printf("]");
}

int shouldInsert(const int result[], int k, int num) {
	return k == 0 || result[k - 1] != num;
}

size_t mergeArrays(const int arr1[], const int arr2[], int result[], size_t size1, size_t size2) {
	int i = 0;
	int j = 0;
	int k = 0;

	while (i < size1 && j < size2) {
		if (arr1[i] < arr2[j]) {
			if (shouldInsert(result, k, arr1[i])) {
				result[k] = arr1[i];
				k++;
			}

			i++;
		}
		else if (arr2[j] < arr1[i]) {
			if (shouldInsert(result, k, arr2[j])) {
				result[k] = arr2[j];
				k++;
			}

			j++;
		}
		else {
			if (shouldInsert(result, k, arr1[i])) {
				result[k] = arr1[i];
				k++;
			}

			i++;
			j++;
		}
	}

	while (i < size1) {
		if (shouldInsert(result, k, arr1[i])) {
			result[k] = arr1[i];
			k++;
		}

		i++;
	}


	while (j < size2) {
		if (shouldInsert(result, k, arr2[j])) {
			result[k] = arr2[j];
			k++;
		}

		j++;
	}

	return k;
}

void swap(int arr[], int idx1, int idx2) {
	int temp = arr[idx1];
	arr[idx1] = arr[idx2];
	arr[idx2] = temp;
}

void sortArray(int arr[], size_t size) {
	for (int i = 0; i + 1 < size; i++) {
		int minIdx = i;

		for (int j = i + 1; j < size; j++) {
			if (arr[minIdx] > arr[j]) {
				minIdx = j;
			}
		}

		if (minIdx != i) {
			swap(arr, i, minIdx);
		}
	}
}

int main() {
	int arr1[] = { 2, 4, 1, 7, 8 };
	size_t size1 = sizeof(arr1) / sizeof(arr1[0]);

	int arr2[] = { 1, 2, 3, 5 };
	size_t size2 = sizeof(arr2) / sizeof(arr2[0]);

	sortArray(arr1, size1);
	sortArray(arr2, size2);

	int result[MAX_SIZE] = { 0 };
	size_t resultSize = mergeArrays(arr1, arr2, result, size1, size2);

	printArray(result, resultSize);

	return 0;
}