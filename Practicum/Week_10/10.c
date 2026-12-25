#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

void freeMatrix(int** matrix, size_t rows) {
	for (size_t i = 0; i < rows; i++) {
		free(*(matrix + i));
	}

	free(matrix);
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

int** transformMatrix(int** matrix, size_t rows, size_t cols, size_t* resultRows, size_t* resultColumns) {
	if (!matrix || rows == 0 || cols == 0) {
		return NULL;
	}

	*resultRows = rows - rows / 2;
	*resultColumns = cols * 2;

	int** result = allocateMatrix(*resultRows, *resultColumns);

	if (!result) {
		return NULL;
	}

	if (rows % 2 != 0) {
		int* temp = realloc(*(result + *resultRows - 1), cols * sizeof(int));

		if (!temp) {
			freeMatrix(result, *resultRows);
			return NULL;
		}

		*(result + *resultRows - 1) = temp;
	}

	for (size_t i = 0; i < *resultRows; i++) {
		for (size_t j = 0; j < cols; j++) {

			*(*(result + i) + j) = *(*(matrix + i) + j);

			if (i < rows / 2) {
				*(*(result + i) + cols + j) = *(*(matrix + rows - i - 1) + j);
			}
		}
	}

	return result;
}

void readMatrix(int** matrix, size_t rows, size_t cols) {
	for (size_t i = 0; i < rows; i++) {
		for (size_t j = 0; j < cols; j++) {
			scanf("%d", *(matrix + i) + j);
		}
	}
}

void printMatrix(int** matrix, size_t rows, size_t cols,
	size_t lastRowCols) {

	for (size_t i = 0; i < rows; i++) {
		size_t currentCols = i == rows - 1 ? lastRowCols : cols;

		for (size_t j = 0; j < currentCols; j++) {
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

	size_t resultRows = 0;
	size_t resultCols = 0;

	int** result = transformMatrix(matrix, rows, cols, &resultRows, &resultCols);

	if (!result) {
		freeMatrix(matrix, rows);
		return -1;
	}

	size_t lastRowCols = rows % 2 != 0 ? cols : resultCols;

	printMatrix(result, resultRows, resultCols, lastRowCols);

	freeMatrix(result, resultRows);
	freeMatrix(matrix, rows);

	return 0;
}