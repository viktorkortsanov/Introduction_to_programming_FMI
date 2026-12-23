#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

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

void readMatrix(int** matrix, size_t rows, size_t cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			scanf("%d", *(matrix + i) + j);
		}
	}
}

int** transponseMatrix(int** matrix, size_t rows, size_t cols) {
	if (!matrix || !*matrix) {
		return NULL;
	}

	int** result = allocateMatrix(cols, rows);

	if (!result) {
		return NULL;
	}

	for (int i = 0; i < cols; i++) {
		for (int j = 0; j < rows; j++) {
			*(*(result + i) + j) = *(*(matrix + j) + i);
		}
	}

	return result;
}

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

int main() {
	size_t rows, cols;
	scanf("%zu %zu", &rows, &cols);

	int** matrix = allocateMatrix(rows, cols);

	if (!matrix) {
		return -1;
	}

	readMatrix(matrix, rows, cols);

	int** transponsedMatrix = transponseMatrix(matrix, rows, cols);

	if (!transponsedMatrix) {
		freeMatrix(matrix, rows);
		return -1;
	}

	printMatrix(transponsedMatrix, cols, rows);

	freeMatrix(transponsedMatrix, cols);
	freeMatrix(matrix, rows);

	return 0;
}