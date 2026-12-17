#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define ROWS 100
#define COLS 100

int findMinElement(const int matrix[][COLS], size_t rows, size_t cols) {
	int min = matrix[0][0];

	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			if (matrix[i][j] < min) {
				min = matrix[i][j];
			}
		}
	}

	return min;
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

	printf("%d", findMinElement(matrix, rows, cols));

	return 0;
}