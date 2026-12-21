#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int getArrSumWithoutMax(const int arr[], size_t size, int max) {
	int sum = 0;

	for (int i = 0; i < size; i++) {
		sum += arr[i];
	}

	return sum - max;
}

int getMax(const int arr[], size_t size) {
	int max = arr[0];

	for (int i = 1; i < size; i++) {
		if (arr[i] > max) {
			max = arr[i];
		}
	}

	return max;
}

int main() {
	int arr[] = { 8, 9, 17, 53, 12, 7 };
	size_t size = sizeof(arr) / sizeof(arr[0]);

	int max = getMax(arr, size);

	if (getArrSumWithoutMax(arr, size, max) == max) {
		printf("Yes");
	}
	else {
		printf("No");
	}

	return 0;
}