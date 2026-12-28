#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 100

int isCharValid(char ch) {
	return (ch >= 'A' && ch <= 'Z') ||
		(ch >= 'a' && ch <= 'z') ||
		(ch >= '0' && ch <= '9') ||
		ch == '_';
}

int getWordCount(const char* str) {
	int wordCount = 0;
	int isWord = 0;

	while (*str != '\0') {
		if (isCharValid(*str)) {
			if (!isWord) {
				wordCount++;
				isWord = 1;
			}
		}
		else {
			isWord = 0;
		}

		str++;
	}

	return wordCount;
}

int main() {
	char str[MAX_SIZE];
	fgets(str, sizeof(str), stdin);

	printf("%d", getWordCount(str));

	return 0;
}