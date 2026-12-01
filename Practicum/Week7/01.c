#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int isSortedInAscOrder(const int arr[], size_t size) {
	for (size_t i = 0; i + 1 < size - 1; i++) {
		if (arr[i] > arr[i + 1]) {
			return 0;
		}
	}

	return 1;
}

int isSortedInDescOrder(const int arr[], size_t size) {
	for (size_t i = 0; i + 1 < size; i++) {
		if (arr[i] < arr[i + 1]) {
			return 0;
		}
	}

	return 1;
}

int main() {
	int arr[] = { 5, 7, 4, 9 };
	size_t size = sizeof(arr) / sizeof(arr[0]);

	if (isSortedInAscOrder(arr, size) || isSortedInDescOrder(arr, size)) {
		printf("true");
	}
	else {
		printf("false");
	}

	return 0;
}