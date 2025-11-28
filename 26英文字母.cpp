#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() 
{
	for (int i = 97; i <= 122; i++) {
		printf("%c", i);
		printf(" ");
	}
	printf("\n");
	for (int i = 122; i >= 97; i--) {
		printf("%c", i);
		printf(" ");
	}
	return 0;
}