#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 100

int isEquivalence(const int matrix[][MAX_SIZE], size_t n) {
	return isReflexive(matrix, n) &&
		isSymmetric(matrix, n) &&
		isTransitive(matrix, n);
}

int isTransitive(const int matrix[][MAX_SIZE], size_t n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			for (int k = 0; k < n; k++) {
				if (matrix[i][j] == 1 && matrix[j][k] == 1 && matrix[i][k] == 0) {
					return 0;
				}
			}
		}
	}

	return 1;
}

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

int isReflexive(const int matrix[][MAX_SIZE], size_t n) {
	for (int i = 0; i < n; i++) {
		if (matrix[i][i] != 1) {
			return 0;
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

	printf("%d", isEquivalence(matrix, n));

	return 0;
}