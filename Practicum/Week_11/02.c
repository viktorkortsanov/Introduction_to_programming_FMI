#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define MAX_SIZE 100

char* myStrCopy(char* dest, const char* source) {
	char* result = dest;

	while (*source != '\0') {
		*dest = *source;

		dest++;
		source++;
	}

	*dest = '\0';

	return result;
}

int main() {
	char str1[MAX_SIZE];
	char str2[MAX_SIZE];

	fgets(str1, sizeof(str1), stdin);
	fgets(str2, sizeof(str2), stdin);

	str1[strcspn(str1, "\n")] = '\0';
	str2[strcspn(str2, "\n")] = '\0';

	char* result = myStrCopy(str1, str2);

	printf("%s", result);

	return 0;
}