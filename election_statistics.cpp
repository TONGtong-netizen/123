#include <stdio.h>

int main() {
	int a[109][110];
	int m, v, t, n, i, j, k;
	int num[110];
	scanf("%d%d%d%d", &m, &n, &t, &v);
	for (i = 0; i < n; i++) {
		scanf("%d", &num[i]);
		for (j = 0; j < num[i]; j++) {
			scanf("%d", &a[i][j]);
		}
	}
	int len = 0;
	int q;
	for (i = 0; i < n; i++) {
		for (j = 0; j < num[i]; j++) {
			for (q = 0; q < num[i]; q++) {
				if (a[i][j] == a[i][q])
					len++;
			}
			if ((num[i] > v) || (a[i][j] > t) || (len > 1) || (a[i][j] < 1)) {
				for (k = 0; k < num[i]; k++) {
					a[i][k] = 0;
				}
			}
			len = 0;
		}
	}
	int c[110] = {0};
	for (i = 0; i < n; i++) {
		for (j = 0; j < num[i]; j++) {
			c[a[i][j]]++;
		}
	}
	int d[110];
	for (i = 1; i <= t; i++) {
		d[i] = c[i];
	}
	for (i = 1; i <= t; i++) {
		for (j = i + 1; j <= t; j++) {
			if (d[j] > d[i]) {
				int u = d[i];
				d[i] = d[j];
				d[j] = u;
			}
		}
	}
	int ted = 0;
	if ( (m != t) && ((d[m] != d[m + 1])) || (m == t)) {
		ted = 1;
	}
	if (ted == 1) {
		for (i = 1; i <= t; i++) {

			if (c[i] >= d[m]) {
				printf("%d ", i);
			}
		}
	} else {
		for (i = 1; i <= t; i++) {
			if (c[i] > d[m])
				printf("%d ", i);
		}
		printf("\n");
		for (i = 1; i <= t; i++) {
			if (c[i] == d[m])
				printf("%d ", i);
		}
	}
	return 0;
}
