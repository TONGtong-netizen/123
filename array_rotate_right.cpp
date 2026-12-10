#include <stdio.h>

int main() {
	int n, i, j, k;
	scanf("%d%d", &n, &k);
	int a[n];
	while (!(k >= 0 && k < n)) {
		k -= n;
	}
	for (i = 0; i < n; i++) {
		scanf("%d", &a[i]);
	}
	for (i = n - k ; i < n; i++)
		printf("%d ", a[i]);
	for (i = 0; i < n - k ; i++) {
		printf("%d ", a[i]);
	}
	return 0;
}