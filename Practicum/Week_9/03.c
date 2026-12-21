#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 10

void printElementsUnderPrimaryDiagonal(const int matrix[][MAX_SIZE], size_t n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < i; j++) {
			printf("%d ", matrix[i][j]);
		}
	}
}

void printElementsAbovePrimaryDiagonal(const int matrix[][MAX_SIZE], size_t n) {
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			printf("%d ", matrix[i][j]);
		}
	}
}

void readMatrix(int matrix[][MAX_SIZE], size_t n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}
}

int main() {
	size_t n;
	scanf("%zu", &n);

	if (n > 10) {
		printf("Please enter a number <= 10");
		return 0;
	}

	int matrix[MAX_SIZE][MAX_SIZE];
	readMatrix(matrix, n);

	printElementsAbovePrimaryDiagonal(matrix, n);
	puts("");
	printElementsUnderPrimaryDiagonal(matrix, n);

	return 0;
}