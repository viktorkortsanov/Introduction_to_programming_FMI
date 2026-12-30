#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define MAX_SIZE 100

void toUpperCase(char* str) {
	while (*str != '\0') {
		if (*str >= 'a' && *str <= 'z') {
			*str = *str - 32;
		}

		str++;
	}
}

int main() {
	char str[MAX_SIZE];

	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = '\0';

	toUpperCase(str);

	printf("%s", str);

	return 0;
}