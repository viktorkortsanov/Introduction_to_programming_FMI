#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define ROWS 100
#define COLS 100

void printSecondaryDiagonal(const int matrix[][COLS], size_t n) {
	for (int i = 0; i < n; i++) {
		printf("%d ", matrix[i][n - i - 1]);
	}
}

void printPrimaryDiagonal(const int matrix[][COLS], size_t n) {
	for (int i = 0; i < n; i++) {
		printf("%d ", matrix[i][i]);
	}
}

void readMatrix(int matrix[][COLS], size_t n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}
}

int main() {
	size_t n;
	scanf("%zu", &n);

	int matrix[ROWS][COLS];
	readMatrix(matrix, n);

	printPrimaryDiagonal(matrix, n);
	puts("");
	printSecondaryDiagonal(matrix, n);

	return 0;
}