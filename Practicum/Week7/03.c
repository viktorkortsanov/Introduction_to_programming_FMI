#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 1024

void printArray(const int arr[], unsigned int size) {
	printf("[");
	for (int i = 0; i < size; i++) {
		if (i == size - 1) {
			printf("%d]", arr[i]);
		}
		else {
			printf("%d, ", arr[i]);
		}
	}
}

void swapKElements(int arr[], unsigned int k) {
	for (int i = 0; i < k / 2; i++) {
		int temp = arr[i];
		arr[i] = arr[k - i - 1];
		arr[k - i - 1] = temp;
	}
}

void readArray(int arr[], unsigned int size) {
	for (unsigned int i = 0; i < size; i++) {
		scanf("%d", &arr[i]);
	}
}

int main() {
	unsigned int size, k;
	scanf("%u %u", &size, &k);

	int arr[SIZE];
	readArray(arr, size);

	swapKElements(arr, k);
	printArray(arr, size);

	return 0;
}