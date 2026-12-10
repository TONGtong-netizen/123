#include <stdio.h>

int pib(int b) {
	int a[100];
	int i;
	a[0] = 7;
	a[1] = 11;
	for (i = 2; i < 50; i++) {
		a[i] = a[i - 1] + a[i - 2];
	}
	return a[b ];
}

int main() {
	int n;
	scanf("%d", &n);
	printf("%d", pib(n));
	return 0;
}