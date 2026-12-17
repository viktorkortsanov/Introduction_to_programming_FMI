#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define ROWS 100
#define COLS 100

void printZigZagRows(const int matrix[][COLS], size_t rows, size_t cols) {
	for (int i = 0; i < rows; i++) {
		if (i % 2 == 0) {
			for (int j = 0; j < cols; j++) {
				printf("%d ", matrix[i][j]);
			}
		}
		else {
			for (int j = cols - 1; j >= 0; j--) {
				printf("%d ", matrix[i][j]);
			}
		}

		puts("");
	}
}

void readMatrix(int matrix[][COLS], size_t rows, size_t cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}
}

int main() {
	size_t rows, cols;
	scanf("%zu %zu", &rows, &cols);

	int matrix[ROWS][COLS];
	readMatrix(matrix, rows, cols);

	printZigZagRows(matrix, rows, cols);

	return 0;
}