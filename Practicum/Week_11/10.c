#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define MAX_SIZE 100

void delSymbol(char* str, char symbol) {
	char* current = str;

	while (*str != '\0') {
		if (*str != symbol) {
			*current = *str;
			current++;
		}

		str++;
	}

	*current = '\0';
}

int main() {
	char str[MAX_SIZE];

	fgets(str, sizeof(str), stdin);

	char symbol;
	scanf("%c", &symbol);

	delSymbol(str, symbol);

	printf("%s", str);

	return 0;
}