#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 1024

int hasElement(const int arr[], unsigned int size, int target) {
	for (unsigned int i = 0; i < size; i++) {
		if (arr[i] == target) {
			return 1;
		}
	}

	return 0;
}

int isSubset(const int arr1[], const int arr2[], unsigned int size1, unsigned int size2) {
	for (unsigned int i = 0; i < size1; i++) {
		if (!hasElement(arr2, size2, arr1[i])) {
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
	unsigned int size1, size2;
	scanf("%u %u", &size1, &size2);

	int arr1[SIZE];
	int arr2[SIZE];
	readArray(arr1, size1);
	readArray(arr2, size2);

	isSubset(arr1, arr2, size1, size2) ? printf("true") : printf("false");

	return 0;
}