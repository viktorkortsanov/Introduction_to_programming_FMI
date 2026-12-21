#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 100

int isSymmetric(const int matrix[][MAX_SIZE], size_t n) {
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			if (matrix[i][j] != matrix[j][i]) {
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

	isSymmetric(matrix, n) ? printf("The matrix is symmetric.") : printf("The matrix is not symmetric.");

	return 0;
}