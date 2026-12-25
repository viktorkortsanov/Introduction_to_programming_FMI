#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 100

void extractDigits(const char* string, char* result) {
	if (!string || !result) {
		return;
	}

	while (*string != '\0') {
		if (*string >= '0' && *string <= '9') {
			*result = *string;
			result++;
		}

		string++;
	}

	*result = '\0';
}

int main() {
	char string[MAX_SIZE];
	fgets(string, sizeof(string), stdin);

	char result[MAX_SIZE];
	extractDigits(string, result);

	printf("%s", result);

	return 0;
}