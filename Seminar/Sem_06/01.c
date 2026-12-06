#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 100

void printMatrix(const int matrix[][MAX_SIZE], size_t n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			printf("%d ", matrix[i][j]);
		}

		puts("");
	}
}

void swapElements(int matrix[][MAX_SIZE], int i, int j) {
	int temp = matrix[i][j];
	matrix[i][j] = matrix[j][i];
	matrix[j][i] = temp;
}

void transponateMatrix(int matrix[][MAX_SIZE], size_t n) {
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			swapElements(matrix, i, j);
		}
	}
}

void readMatrix(int matrix[][MAX_SIZE], size_t n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}
}

int main() {
	size_t n;
	scanf("%zu", &n);

	int matrix[MAX_SIZE][MAX_SIZE];

	readMatrix(matrix, n);
	transponateMatrix(matrix, n);
	printMatrix(matrix, n);

	return 0;
}