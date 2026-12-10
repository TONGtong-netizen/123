#include <stdio.h>

unsigned long long fact(int n) {
	int i;
	unsigned long long sum = 1;
	for (i = 1; i <= n; i++) {
		sum *= i;
	}
	return sum;
}

int main() {
	int n, i, k, j;
	scanf("%d", &n);
	for (i = 1; i <= n; i++)
		printf("%llu ", fact(i));
	return 0;
}