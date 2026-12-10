#include <stdio.h>

int main() {
	int n, i, k, j;
	int a[1009][11];
	int b[109];
	scanf("%d", &n);
	int max = -1;
	int maxin = -1;
	for (i = 0; i < n; i++) {
		scanf("%d", &k);
		for (j = 0; j < k; j++) {
			scanf("%d", &a[i][j]);
			b[a[i][j]]++;
			if (b[a[i][j]] > max) {
				max = b[a[i][j]];
				maxin = a[i][j];
			}
			if (b[a[i][j]] == max && maxin < a[i][j]) {
				maxin = a[i][j];
			}
		}
	}
	printf("%d %d", maxin, max);
	return 0;

}