#include <stdio.h>

int main() {
	int n, i, j, k, m;
	scanf("%d", &n);
	int a[101] = {0};
	int b[1009];
	for (i = 1; i <= n; i++) {
		scanf("%d", &b[i]);
		a[b[i]]++;
	}
	int flag = 0;
	for (i = 1; i <= n; i++) {
		if (a[b[i]] >= 3) {
			flag = 1;
			printf("%d ", b[i]);
			a[b[i]] = 0;
		}
	}
	if (flag == 0) {
		printf("No");
	}
	return 0;
}