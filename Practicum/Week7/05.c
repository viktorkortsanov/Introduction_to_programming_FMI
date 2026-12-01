#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 1024

int isSimetric(const int arr[], unsigned int size) {
	for (unsigned int i = 0; i < size / 2; i++) {
		if (arr[i] != arr[size - i - 1]) {
			return 0;
		}
	}

	return 1;
}

void readArray(int arr[], unsigned int size) {
	for (unsigned int i = 0; i < size; i++) {
		scanf("%d", &arr[i]);
	}
}

int main() {
	unsigned int size;
	scanf("%u", &size);

	int arr[SIZE];
	readArray(arr, size);

	isSimetric(arr, size) ? printf("yes") : printf("no");

	return 0;
}