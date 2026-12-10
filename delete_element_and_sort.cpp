#include <stdio.h>

int main() {
	int n, i, j, k, t;
	scanf("%d%d", &n, &k);
	int a[n];
	j = 0;
	for (i = 0; i < n; i++) {
		scanf("%d", &t);
		if (t != k) {
			a[j] = t;
			j++;
		}
	}

	if (j == 0) {
		printf("0");
		return 0;
	}
	int m, h;
	for (h = 0; h < j; h++) {
		for (i = h + 1; i < j; i++) {
			if (a[i] < a[h]) {
				m = a[i];
				a[i] = a[h];
				a[h] = m;
			}
		}
	}
	printf("%d\n", j);
	printf("%d", a[0]);
	for (i = 1; i < j; i++) {
		printf(" %d", a[i]);
	}
	return 0;
}