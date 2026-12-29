#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define MAX_SIZE 100

int areStringsEqual(const char* str1, const char* str2) {
	while (*str1 != '\0' && *str2 != '\0') {
		if (*str1 != *str2) {
			return 0;
		}

		str1++;
		str2++;
	}

	return *str1 == '\0' && *str2 == '\0';
}

int main() {
	char str1[MAX_SIZE];
	char str2[MAX_SIZE];

	fgets(str1, sizeof(str1), stdin);
	fgets(str2, sizeof(str2), stdin);

	str1[strcspn(str1, "\n")] = '\0';
	str2[strcspn(str2, "\n")] = '\0';

	printf("%d", areStringsEqual(str1, str2));

	return 0;
}