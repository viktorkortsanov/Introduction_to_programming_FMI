#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define MAX_SIZE 100

void trunc(char* str, size_t n) {
	size_t strLen = strlen(str);

	if (n > strLen) {
		return;
	}

	*(str + strLen - n) = '\0';
}

int main() {
	char str[MAX_SIZE];

	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';

	size_t n;
	scanf("%zu", &n);

	trunc(str, n);

	printf("%s", str);

	return 0;
}