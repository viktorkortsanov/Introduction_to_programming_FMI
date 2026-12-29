#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define MAX_SIZE 100

size_t myStrLen(const char* str) {
	size_t length = 0;

	while (*str != '\0') {
		length++;
		str++;
	}

	return length;
}

int main() {
	char str[MAX_SIZE];

	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';

	printf("%zu", myStrLen(str));

	return 0;
}