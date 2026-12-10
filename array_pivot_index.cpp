#include <stdio.h>

int main() {
	int n, i, j, k;
	scanf("%d", &n);
	int a[100000];
	a[0] = 0;
	a[n + 1] = 0;
	for (i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
	}
	int sum = 0;
	for (i = 1; i <= n; i++) {
		sum += a[i];
	}
	int lef = 0;
	int rig = 0;
	for (i = 1; i <= n; i++) {
		lef += a[i - 1];
		rig = sum - lef - a[i];
		if (lef == rig) {
			printf("%d", i);
			return 0;
		}
	}
	printf("-1");
	return 0;
}