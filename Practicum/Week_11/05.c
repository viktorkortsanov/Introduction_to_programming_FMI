#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 100

int isLetter(const char ch) {
	return (ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z');
}

int countWords(const char* str) {
	int count = 0;
	int inWord = 0;

	while (*str != '\0') {
		if (isLetter(*str)) {
			if (!inWord) {
				count++;
			}

			inWord = 1;
		}
		else {
			inWord = 0;
		}

		str++;
	}

	return count;
}

int main() {
	char str[MAX_SIZE];
	fgets(str, sizeof(str), stdin);

	printf("%d", countWords(str));

	return 0;
}