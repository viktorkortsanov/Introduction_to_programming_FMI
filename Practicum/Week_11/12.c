#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX_SIZE 100

size_t getResultSize(const char* str1, const char* str2) {
	size_t size = 0;

	while (*str1 != '\0') {
		if (*str1 >= 'a' && *str1 <= 'z') {
			size++;
		}

		str1++;
	}

	while (*str2 != '\0') {
		if (*str2 >= 'A' && *str2 <= 'Z') {
			size++;
		}

		str2++;
	}

	return size;
}

char* concatStr(const char* str1, const char* str2) {
	if (!str1 || !str2) {
		return NULL;
	}

	char* result = malloc(getResultSize(str1, str2) + 1);

	if (!result) {
		printf("Memory allocation failed.");
		return NULL;
	}

	char* current = result;

	while (*str1 != '\0') {
		if (*str1 >= 'a' && *str1 <= 'z') {
			*current = *str1;
			current++;
		}

		str1++;
	}

	while (*str2 != '\0') {
		if (*str2 >= 'A' && *str2 <= 'Z') {
			*current = *str2;
			current++;
		}

		str2++;
	}

	*current = '\0';

	return result;
}

int main() {
	char str1[MAX_SIZE];
	char str2[MAX_SIZE];

	fgets(str1, sizeof(str1), stdin);
	fgets(str2, sizeof(str2), stdin);

	str1[strcspn(str1, "\n")] = '\0';
	str2[strcspn(str2, "\n")] = '\0';

	char* result = concatStr(str1, str2);

	if (!result) {
		return -1;
	}

	printf("%s", result);

	free(result);

	return 0;
}