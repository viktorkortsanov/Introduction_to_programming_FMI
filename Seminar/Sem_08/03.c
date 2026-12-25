#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 100

void lowerToUpperCase(char* string) {
	if (!string) {
		return;
	}

	while (*string != '\0') {
		if (*string >= 'a' && *string <= 'z') {
			*string = *string - 'a' + 'A';
		}

		string++;
	}
}

int main() {
	char string[MAX_SIZE];
	fgets(string, sizeof(string), stdin);

	lowerToUpperCase(string);

	printf("%s", string);

	return 0;
}