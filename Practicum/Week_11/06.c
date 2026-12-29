#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 100

int myAtoi(const char* str) {
	int num = 0;
	int sign = 1;

	if (*str == '-') {
		sign = -1;
		str++;
	}
	else if (*str == '+') {
		str++;
	}

	while (*str >= '0' && *str <= '9') {
		num = num * 10 + (*str - '0');
		str++;
	}

	return num * sign;
}

int main() {
	char str[MAX_SIZE];
	fgets(str, sizeof(str), stdin);

	printf("%d", myAtoi(str));

	return 0;
}