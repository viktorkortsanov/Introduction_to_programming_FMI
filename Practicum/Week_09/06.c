#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 100

int isMatrixTriangle(const int matrix[][MAX_SIZE], size_t n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < i; j++) {
			if (matrix[i][j] != 0) {
				return 0;
			}
		}
	}

	return 1;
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

	printf("%d", isMatrixTriangle(matrix, n));

	return 0;
}