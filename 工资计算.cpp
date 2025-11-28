#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int A;
	scanf("%d", &A);
	
	if (A <= 3500) {
		printf("%d", A);
	}
	else {
		
		int s = A - 3500;
		int B;
		
		if (s <= 1500){
			B = 3500 + s * 0.97;
			printf("%d", B);
		}
		else if (s > 1500 && s <= 4500) {
			B = 4955 + (s - 1500) * .9;
			printf("%d", B);
		}
		else if (s > 4500 && s <= 9000) {
			B = 7655 + (s - 4500) * .8;
			printf("%d", B);
		}
		else if (s > 9000 && s <= 35000) {
			B = 11255 + (s - 9000) * .75;
			printf("%d", B);
		}
		else {
			B = 30755 + (s - 35000) * .7;
			printf("%d", B);
		}
		return 0;
	}
}