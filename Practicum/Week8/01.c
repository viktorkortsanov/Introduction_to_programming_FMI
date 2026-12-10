#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 1024

int findInsertIndex(const int arr[], size_t size, int target) {
	int left = 0;
	int right = size;

	while (left < right) {
		int mid = left + (right - left) / 2;

		if (arr[mid] < target) {
			left = mid + 1;
		}
		else {
			right = mid;
		}
	}

	return left;
}

int main() {
	int sortedArr[] = { 1, 2, 5, 6, 7, 8 ,9 };
	size_t size = sizeof(sortedArr) / sizeof(sortedArr[0]);
	int n = 4;

	printf("%d", findInsertIndex(sortedArr, size, n));

	return 0;
}