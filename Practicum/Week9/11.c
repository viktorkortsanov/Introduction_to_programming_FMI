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

void multiplyMatrices(const int matrix1[][COLS], const int matrix2[][COLS], int result[][COLS],
	size_t rows1, size_t cols1, size_t cols2) {

	for (int i = 0; i < rows1; i++) {
		for (int j = 0; j < cols2; j++) {
			int sum = 0;

			for (int k = 0; k < cols1; k++) {
				sum += matrix1[i][k] * matrix2[k][j];
			}

			result[i][j] = sum;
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
	size_t rows1, cols1, rows2, cols2;
	scanf("%zu %zu %zu %zu", &rows1, &cols1, &rows2, &cols2);

	if (cols1 != rows2) {
		printf("Invalid matrix dimensions!");
		return 0;
	}

	int matrix1[ROWS][COLS];
	int matrix2[ROWS][COLS];
	readMatrix(matrix1, rows1, cols1);
	readMatrix(matrix2, rows2, cols2);

	int result[ROWS][COLS];

	multiplyMatrices(matrix1, matrix2, result, rows1, cols1, cols2);

	puts("- - - - -");
	printMatrix(result, rows1, cols2);

	return 0;
}