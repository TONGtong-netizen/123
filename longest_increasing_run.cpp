#include <stdio.h>

int main() {
	int n, i, j, k;
	scanf("%d", &n);
	if (n == 0) {
		printf("0 0");
		return 0;
	}
	int a[1009];
	for (i = 0; i < n; i++) {
		scanf("%d", &a[i]);
	}
	int len = 1, max = 1;
	int maxst, st;
	maxst = 1;
	st = 1;
	for (i = 0; i < n - 1; i++) {

		if (a[i] < a[i + 1]) {
			len++;
		}
		if (a[i] >= a[i + 1] || i == n - 2) {
			if (len > max) {
				maxst = st;
				max = len;
			}
			st = i + 2;
			len = 1;
		}
	}
	printf("%d %d", max, maxst);
	return 0;
}