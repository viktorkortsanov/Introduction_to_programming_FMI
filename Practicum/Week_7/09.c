#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 1024

int isTwoDigits(int n) {
	return n / 10 != 0 && n / 100 == 0;
}

int getTwoDigitNumsCount(const int arr[], unsigned int size) {
	unsigned int count = 0;

	for (unsigned int i = 0; i < size; i++) {
		if (isTwoDigits(arr[i])) {
			count++;
		}
	}

	return count;
}

void readArray(int arr[], unsigned int size) {
	for (unsigned int i = 0; i < size; i++) {
		scanf("%d", &arr[i]);
	}
}

int main() {
	unsigned int n;
	scanf("%u", &n);

	if (n < 2 || n > 30) {
		printf("Number must be between 2 and 30");
		return 0;
	}

	int arr[SIZE];
	readArray(arr, n);

	printf("%u", getTwoDigitNumsCount(arr, n));

	return 0;
}