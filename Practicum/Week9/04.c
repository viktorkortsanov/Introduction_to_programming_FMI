#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 100

void findElement(const int matrix[][MAX_SIZE], size_t rows, size_t cols, int target) {
	int left = 0;
	int right = rows * cols - 1;

	while (left <= right) {
		int mid = left + (right - left) / 2;

		int row = mid / cols;
		int col = mid % cols;

		if (matrix[row][col] == target) {
			printf("%d %d", row, col);
			break;
		}
		else if (matrix[row][col] < target) {
			left = mid + 1;
		}
		else {
			right = mid - 1;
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
	size_t rows, cols;
	scanf("%zu %zu", &rows, &cols);

	int target;
	scanf("%d", &target);

	int matrix[MAX_SIZE][MAX_SIZE];
	readMatrix(matrix, rows, cols);

	findElement(matrix, rows, cols, target);

	return 0;
}