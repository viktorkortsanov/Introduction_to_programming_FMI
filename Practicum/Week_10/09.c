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
	if (!matrix || rows == 0 || cols == 0) {
		return;
	}

	for (size_t i = 0; i < rows; i++) {
		for (size_t j = 0; j < cols; j++) {
			scanf("%d", *(matrix + i) + j);
		}
	}
}

int returnMatrixBasedOnCondition(int** matrix, size_t rows, size_t cols,
	int** arr1, int** arr2,
	size_t* size1, size_t* size2) {

	if (!matrix || rows == 0 || cols == 0) {
		return 0;
	}

	int* result1 = NULL;
	int* result2 = NULL;

	size_t pos1 = 0;
	size_t pos2 = 0;

	if (cols > rows) {
		size_t oddCols = cols / 2;
		size_t evenCols = cols - oddCols;

		result1 = malloc((rows * evenCols) * sizeof(int));
		result2 = malloc((rows * oddCols) * sizeof(int));

		if (!result1 || !result2) {
			free(result1);
			free(result2);
			return 0;
		}

		for (size_t i = 0; i < rows; i++) {
			for (size_t j = 0; j < cols; j++) {
				if (j % 2 == 0) {
					*(result1 + pos1) = *(*(matrix + i) + j);
					pos1++;
				}
				else {
					*(result2 + pos2) = *(*(matrix + i) + j);
					pos2++;
				}
			}
		}
	}
	else {
		size_t oddRows = rows / 2;
		size_t evenRows = rows - oddRows;

		result1 = malloc((evenRows * cols) * sizeof(int));

		if (oddRows > 0) {
			result2 = malloc((oddRows * cols) * sizeof(int));
		}

		if (!result1 || (oddRows > 0 && !result2)) {
			free(result1);
			free(result2);
			return 0;
		}

		for (size_t i = 0; i < rows; i++) {
			if (i % 2 == 0) {
				for (size_t j = 0; j < cols; j++) {
					*(result1 + pos1) = *(*(matrix + i) + j);
					pos1++;
				}
			}
			else {
				for (size_t j = 0; j < cols; j++) {
					*(result2 + pos2) = *(*(matrix + i) + j);
					pos2++;
				}
			}
		}
	}

	*arr1 = result1;
	*arr2 = result2;

	*size1 = pos1;
	*size2 = pos2;

	return 1;
}

void printArray(const int* arr, size_t size) {
	for (size_t i = 0; i < size; i++) {
		printf("%d ", *(arr + i));
	}

	puts("");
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

	if (rows == 0 || cols == 0) {
		return -1;
	}

	int** matrix = allocateMatrix(rows, cols);

	if (!matrix) {
		return -1;
	}

	readMatrix(matrix, rows, cols);

	int* arr1 = NULL;
	int* arr2 = NULL;

	size_t size1 = 0;
	size_t size2 = 0;

	if (!returnMatrixBasedOnCondition(matrix, rows, cols, &arr1, &arr2, &size1, &size2)) {
		freeMatrix(matrix, rows);
		return -1;
	}

	printf("- - - - -");
	puts("");

	printArray(arr1, size1);
	printArray(arr2, size2);

	free(arr1);
	free(arr2);
	freeMatrix(matrix, rows);

	return 0;
}