#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define ROWS 100
#define COLS 100

void printSpiralMatrixOutIn(const int matrix[][COLS], size_t rows, size_t cols) {
	int left = 0;
	int right = cols - 1;
	int top = 0;
	int bottom = rows - 1;

	while (top <= bottom && left <= right) {

		for (int j = left; j <= right; j++) {
			printf("%d ", matrix[top][j]);
		}

		top++;

		for (int i = top; i <= bottom; i++) {
			printf("%d ", matrix[i][right]);
		}

		right--;

		if (top <= bottom) {
			for (int j = right; j >= left; j--) {
				printf("%d ", matrix[bottom][j]);
			}

			bottom--;
		}

		if (left <= right) {
			for (int i = bottom; i >= top; i--) {
				printf("%d ", matrix[i][left]);
			}

			left++;
		}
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

	printSpiralMatrixOutIn(matrix, rows, cols);

	return 0;
}