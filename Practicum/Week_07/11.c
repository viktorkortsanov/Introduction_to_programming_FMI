#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int isPalindrome(const int arr[], int left, int right) {
	while (left < right) {
		if (arr[left] != arr[right]) {
			return 0;
		}

		left++;
		right--;
	}

	return 1;
}


int isConcatenationOfPalindromes(const int arr[], int size) {
	for (int i = 0; i <= size; i++) {
		if (isPalindrome(arr, 0, i - 1) && isPalindrome(arr, i, size - 1)) {
			return 1;
		}
	}

	return 0;
}

int main() {
	int arr[] = { 1, 2, 3, 2, 1, 4, 5, 5, 4 };
	int size = sizeof(arr) / sizeof(arr[0]);

	printf("%d", isConcatenationOfPalindromes(arr, size));

	return 0;
}