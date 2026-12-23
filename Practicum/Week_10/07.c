#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

void printMatrix(int** matrix, size_t rows, size_t cols) {
	for (size_t i = 0; i < rows; i++) {
		for (size_t j = 0; j < cols; j++) {
			printf("%d ", *(*(matrix + i) + j));
		}

		puts("");
	}
}

void readMatrix(int** matrix, size_t rows, size_t cols) {
	for (size_t i = 0; i < rows; i++) {
		for (size_t j = 0; j < cols; j++) {
			scanf("%d", *(matrix + i) + j);
		}
	}
}

int** allocateMatrix(size_t rows, size_t cols) {
	int** matrix = malloc(rows * sizeof(int*));

	if (!matrix) {
		printf("Memory allocation failed.");
		return NULL;
	}

	for (size_t i = 0; i < rows; i++) {
		*(matrix + i) = malloc(cols * sizeof(int));

		if (!*(matrix + i)) {
			for (size_t j = 0; j < i; j++) {
				free(*(matrix + j));
			}

			free(matrix);

			printf("Memory allocation failed");
			return NULL;
		}
	}

	return matrix;
}

int** removeColumn(int** matrix, size_t rows, size_t cols, size_t colIdx) {
	if (!matrix || !*matrix || colIdx >= cols) {
		return NULL;
	}

	int** result = allocateMatrix(rows, cols - 1);

	if (!result) {
		return NULL;
	}

	for (size_t i = 0; i < rows; i++) {
		size_t currentCol = 0;

		for (size_t j = 0; j < cols; j++) {
			if (j != colIdx) {
				*(*(result + i) + currentCol) = *(*(matrix + i) + j);
				currentCol++;
			}
		}
	}

	return result;
}

void freeMatrix(int** matrix, size_t rows) {
	for (size_t i = 0; i < rows; i++) {
		free(*(matrix + i));
	}

	free(matrix);
}

int main() {
	size_t rows, cols;
	scanf("%zu %zu", &rows, &cols);

	size_t colIdx;
	scanf("%zu", &colIdx);

	int** matrix = allocateMatrix(rows, cols);

	if (!matrix) {
		return -1;
	}

	readMatrix(matrix, rows, cols);

	int** result = removeColumn(matrix, rows, cols, colIdx);

	if (!result) {
		freeMatrix(matrix, rows);
		return -1;
	}

	printMatrix(result, rows, cols - 1);

	freeMatrix(result, rows);
	freeMatrix(matrix, rows);

	return 0;
}