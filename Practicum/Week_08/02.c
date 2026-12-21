#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 1024

int findLongestSequence(const int arr[], size_t size) {
	int longestLength = 1;
	int currentLength = 1;

	for (int i = 0; i + 1 < size; i++) {
		if (arr[i] == arr[i + 1]) {
			currentLength++;
		}
		else {
			currentLength = 1;
		}

		if (currentLength > longestLength) {
			longestLength = currentLength;
		}
	}

	return longestLength;
}

int main() {
	int arr[] = { 3, 3, 2, 2, 2, 5, 2, 2, 3, 3, 3 };
	size_t size = sizeof(arr) / sizeof(arr[0]);

	printf("%d", findLongestSequence(arr, size));

	return 0;
}