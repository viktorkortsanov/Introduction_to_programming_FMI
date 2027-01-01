#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX_SIZE 100

int isUnique(const char* str, size_t i) {
	for (size_t j = 0; *(str + j) != '\0'; j++) {
		if (j != i && *(str + j) == *(str + i)) {
			return 0;
		}
	}

	return 1;
}

size_t countUniqueChars(const char* str) {
	size_t size = 0;

	for (size_t i = 0; *(str + i) != '\0'; i++) {
		if (isUnique(str, i)) {
			size++;
		}
	}

	return size;
}

char* getUniqueChars(const char* str) {
	if (!str) {
		return NULL;
	}

	char* result = malloc(countUniqueChars(str) + 1);

	if (!result) {
		printf("Memory allocation failed.");
		return NULL;
	}

	char* current = result;

	for (size_t i = 0; *(str + i) != '\0'; i++) {
		if (isUnique(str, i)) {
			*current = *(str + i);
			current++;
		}
	}

	*current = '\0';

	return result;
}

int main() {
	char str[MAX_SIZE];

	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';

	char* result = getUniqueChars(str);

	if (!result) {
		return -1;
	}

	printf("%s", result);

	free(result);

	return 0;
}