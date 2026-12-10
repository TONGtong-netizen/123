#include <stdio.h>

int main() {
	int n, i, j, k;
	int t;
	scanf("%d", &n);
	int ans = 0;
	for (i = 0; i < n ; i++) {
		scanf("%d", &t);
		ans ^= t;
	}
	for (i = 0; i <= n; i++) {
		ans ^= i;
	}
	printf("%d", ans);
	return 0;
}