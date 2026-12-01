#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

unsigned int getLongestSequenceCount(const int arr[], size_t size) {
	unsigned int count = 1;
	unsigned int cuurrentCount = 1;

	for (size_t i = 0; i < size; i++) {
		if (arr[i] == arr[i + 1]) {
			cuurrentCount++;

			if (cuurrentCount > count) {
				count = cuurrentCount;
			}
		}
		else {
			cuurrentCount = 1;
		}
	}

	return count;
}

int main() {
	int arr[] = { 3, 3, 2, 2, 2, 5, 2, 2, 3, 3, 3 };
	size_t size = sizeof(arr) / sizeof(arr[0]);

	printf("%u", getLongestSequenceCount(arr, size));

	return 0;
}