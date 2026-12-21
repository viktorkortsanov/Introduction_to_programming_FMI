#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void printArray(const int arr[], unsigned int size) {
	printf("[");
	for (int i = 0; i < size; i++) {
		if (i == size - 1) {
			printf("%d]", arr[i]);
		}
		else {
			printf("%d ", arr[i]);
		}
	}
}

void removeEl(int arr[], size_t size, unsigned int idx) {
	for (int i = idx; i < size - 1; i++) {
		arr[i] = arr[i + 1];
	}
}

int main() {
	unsigned int idx;
	scanf("%u", &idx);

	int arr[] = { 33, 1, 23, 8, 54, 5, 1, 6 };
	size_t size = sizeof(arr) / sizeof(arr[0]);

	removeEl(arr, size, idx);
	size--;

	printArray(arr, size);

	return 0;
}