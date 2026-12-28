#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define MAX_SIZE 100

int isPrefix(const char* str, const char* pattern) {
	while (*pattern != '\0' && *str != '\0') {
		if (*pattern != *str) {
			return 0;
		}

		pattern++;
		str++;
	}

	return *pattern == '\0';
}

int isSubstring(const char* str, const char* pattern) {
	size_t strLen = strlen(str);
	size_t patternLen = strlen(pattern);

	while (patternLen <= strLen) {
		if (isPrefix(str, pattern)) {
			return 1;
		}

		str++;
		strLen--;
	}

	return 0;
}

int main() {
	char str1[MAX_SIZE];
	char str2[MAX_SIZE];

	fgets(str1, sizeof(str1), stdin);
	fgets(str2, sizeof(str2), stdin);

	str1[strcspn(str1, "\n")] = '\0';
	str2[strcspn(str2, "\n")] = '\0';

	printf("%s", isSubstring(str1, str2) ? "yes" : "no");

	return 0;
}