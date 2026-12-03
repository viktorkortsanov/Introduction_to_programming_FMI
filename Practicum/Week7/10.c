#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 1024

unsigned int countOccurrences(const int arr[], unsigned int size, int target) {
	unsigned int count = 0;

	for (unsigned int i = 0; i < size; i++) {
		if (arr[i] == target) {
			count++;
		}
	}

	return count;
}

int isPermutation(const int arr1[], const int arr2[], unsigned int size) {
	for (unsigned int i = 0; i < size; i++) {
		if (countOccurrences(arr1, size, arr1[i]) != countOccurrences(arr2, size, arr1[i])) {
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

	int arr1[SIZE];
	int arr2[SIZE];
	readArray(arr1, size);
	readArray(arr2, size);

	isPermutation(arr1, arr2, size) ? printf("true") : printf("false");

	return 0;
}