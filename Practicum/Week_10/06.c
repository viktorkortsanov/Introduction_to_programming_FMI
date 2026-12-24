#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

void freeMatrix(int** matrix, size_t rows) {
	for (int i = 0; i < rows; i++) {
		free(*(matrix + i));
	}

	free(matrix);
}

void printMatrix(int** matrix, size_t rows, size_t cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			printf("%d ", *(*(matrix + i) + j));
		}

		puts("");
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

			printf("Memory allocation failed.");
			return NULL;
		}
	}

	return matrix;
}

int** removeRow(int** matrix, size_t rows, size_t cols, size_t rowIdx) {
	if (!matrix || !*matrix || rowIdx >= rows) {
		return NULL;
	}

	int** result = allocateMatrix(rows - 1, cols);

	if (!result) {
		return NULL;
	}

	int** current = result;

	for (int i = 0; i < rows; i++) {
		if (i != rowIdx) {
			for (int j = 0; j < cols; j++) {
				*(*current + j) = *(*(matrix + i) + j);
			}

			current++;
		}
	}

	return result;
}

void readMatrix(int** matrix, size_t rows, size_t cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			scanf("%d", *(matrix + i) + j);
		}
	}
}


int main() {
	size_t rows, cols;
	scanf("%zu %zu", &rows, &cols);

	size_t rowIdx;
	scanf("%zu", &rowIdx);

	int** matrix = allocateMatrix(rows, cols);

	if (!matrix) {
		return -1;
	}

	readMatrix(matrix, rows, cols);

	int** result = removeRow(matrix, rows, cols, rowIdx);

	if (!result) {
		freeMatrix(matrix);
		return -1;
	}

	printMatrix(result, rows - 1, cols);

	freeMatrix(result, rows - 1);
	freeMatrix(matrix, rows);

	return 0;
}