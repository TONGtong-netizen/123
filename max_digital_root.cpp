#include <stdio.h>

int wei(int n) {
	int  i, j, k;
	int sum = 0;
	while (n) {
		sum += n % 10;
		n /= 10;
	}
	return sum;
}

int main() {
	int max = 0;
	int m, i, k, j;
	scanf("%d", &m);
	int a[m];
	int gen;
	int maxin = -1;
	for (i = 0; i < m; i++) {
		scanf("%d", &a[i]);
		gen = wei(a[i]);
		while (gen >= 10) {
			gen = wei(gen);
		}
		if (gen >= max) {
			max = gen;
			maxin = i;
		}
	}
	printf("%d:%d %d", max, maxin + 1, a[maxin]);
	return 0;
}