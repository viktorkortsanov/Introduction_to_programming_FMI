#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 100

int sumSecondaryDiagonal(const int matrix[][MAX_SIZE], size_t n) {
	int sum = 0;

	for (int i = 0; i < n; i++) {
		sum += matrix[i][n - i - 1];
	}

	return sum;
}

int sumPrimaryDiagonal(const int matrix[][MAX_SIZE], size_t n) {
	int sum = 0;

	for (int i = 0; i < n; i++) {
		sum += matrix[i][i];
	}

	return sum;
}

int sumCols(const int matrix[][MAX_SIZE], size_t n, int mainSum) {
	for (int j = 0; j < n; j++) {
		int sum = 0;

		for (int i = 0; i < n; i++) {
			sum += matrix[i][j];
		}

		if (sum != mainSum) {
			return 0;
		}
	}

	return 1;
}

int sumRows(const int matrix[][MAX_SIZE], size_t n, int mainSum) {
	for (int i = 0; i < n; i++) {
		int sum = 0;

		for (int j = 0; j < n; j++) {
			sum += matrix[i][j];

		}

		if (sum != mainSum) {
			return 0;
		}
	}

	return 1;
}

void readMatrix(int matrix[][MAX_SIZE], size_t n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}
}

int isMagicSquare(const int matrix[][MAX_SIZE], size_t n) {
	int targetSum = sumPrimaryDiagonal(matrix, n);

	return targetSum == sumSecondaryDiagonal(matrix, n) &&
		sumRows(matrix, n, targetSum) &&
		sumCols(matrix, n, targetSum);
}

int main() {
	size_t n;
	scanf("%zu", &n);

	int matrix[MAX_SIZE][MAX_SIZE];
	readMatrix(matrix, n);

	isMagicSquare(matrix, n) ? printf("yes") : printf("no");

	return 0;
}