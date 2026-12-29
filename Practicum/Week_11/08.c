#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define MAX_SIZE 100

void replace(char* str, char what, char with) {
	while (*str != '\0') {
		if (*str == what) {
			*str = with;
		}

		str++;
	}
}

int main() {
	char str[MAX_SIZE];
	fgets(str, sizeof(str), stdin);

	char what, with;

	scanf("%c", &what);
	getchar();
	scanf("%c", &with);

	replace(str, what, with);

	printf("%s", str);

	return 0;
}