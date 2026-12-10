#include <stdio.h>

int main() {
	int a, b, i;
	scanf("%d%d", &a, &b);
	int c ;
	c = a * b;
	int max = (a < b) ? a : b;
	for (i = 1; i <= max; i++) {
		if (a % i == 0 && b % i == 0) {
			c /= i;

		}
	}
	printf("%d", c);
	return 0;
}