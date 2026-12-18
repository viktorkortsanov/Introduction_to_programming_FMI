#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define ROWS 100
#define COLS 100

void printMatrix(const int matrix[][COLS], size_t rows, size_t cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			printf("%d ", matrix[i][j]);
		}

		puts("");
	}
}

void multiplyMatrixByScalar(int matrix[][COLS], size_t rows, size_t cols, int scalar) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			matrix[i][j] *= scalar;
		}
	}
}

void sumTwoMatrices(const int matrix1[][COLS], const int matrix2[][COLS], int result[][COLS], size_t rows, size_t cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			result[i][j] = matrix1[i][j] + matrix2[i][j];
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

	int scalar;
	scanf("%d", &scalar);

	int matrix1[ROWS][COLS];
	int matrix2[ROWS][COLS];
	int matrix3[ROWS][COLS];
	readMatrix(matrix1, rows, cols);
	readMatrix(matrix2, rows, cols);
	readMatrix(matrix3, rows, cols);

	int result[ROWS][COLS];

	sumTwoMatrices(matrix1, matrix2, result, rows, cols);
	multiplyMatrixByScalar(matrix3, rows, cols, scalar);

	puts("- - - - -");
	printMatrix(result, rows, cols);
	puts("");
	printMatrix(matrix3, rows, cols);

	return 0;
}