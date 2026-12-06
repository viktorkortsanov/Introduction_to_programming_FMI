#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 100

void printMatrix(const int matrix[][MAX_SIZE], size_t rows, size_t cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			printf("%d ", matrix[i][j]);
		}

		puts("");
	}
}

void multiplyMatrix(const matrix1[][MAX_SIZE], const int matrix2[][MAX_SIZE], int result[][MAX_SIZE], size_t n, size_t m, size_t k) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < k; j++) {
			int sum = 0;

			for (int z = 0; z < m; z++) {
				sum += matrix1[i][z] * matrix2[z][j];
			}

			result[i][j] = sum;
		}
	}
}

void readMatrix(int matrix[][MAX_SIZE], size_t rows, size_t cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}
}

int main() {
	size_t n, m, k;
	scanf("%zu %zu %zu", &n, &m, &k);

	int matrix1[MAX_SIZE][MAX_SIZE];
	int matrix2[MAX_SIZE][MAX_SIZE];
	int result[MAX_SIZE][MAX_SIZE];

	readMatrix(matrix1, n, m);
	readMatrix(matrix2, m, k);

	multiplyMatrix(matrix1, matrix2, result, n, m, k);

	puts("");
	printMatrix(result, n, k);

	return 0;
}