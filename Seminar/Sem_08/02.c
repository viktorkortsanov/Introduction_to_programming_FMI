#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 100

int extractNumber(const char* string) {
	if (!string) {
		return 0;
	}

	int num = 0;

	while (*string != '\0') {
		if (*string >= '0' && *string <= '9') {
			num = num * 10 + (*string - '0');
		}

		string++;
	}

	return num;
}

int main() {
	char string[MAX_SIZE];
	fgets(string, sizeof(string), stdin);

	int num = extractNumber(string);

	printf("%d", num);

	return 0;
}