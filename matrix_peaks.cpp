#include <stdio.h>

int main() {
	int i, j, k;
	int a[109][109];
	for (i = 0; i < 109; i++) {
		for (j = 0; j < 109; j++)
			a[i][j] = -999999;
	}

	int m, n;
	int x[10000];
	int y[10000];
	int  dx[4] = {-1, 1, 0, 0};
	int dy[4] = {0, 0, -1, 1};
	int flag = 0;
	int num = 0;
	scanf("%d%d", &m, &n);
	for (i = 1; i <= m; i++) {
		for (j = 1; j <= n; j++)
			scanf("%d", &a[i][j]);
	}
	for (i = 1; i <= m; i++) {
		for (j = 1; j <= n; j++) {
			flag = 0;
			for (k = 0; k < 4; k++) {
				if (a[i][j] <= a[i + dx[k]][j + dy[k]])
					flag = 1;
			}
			if (flag == 0) {

				x[num] = i;
				y[num] = j;
				num++;
			}
		}
	}
	printf("%d\n", num);
	if (num)
		for (i = 0; i < num; i++) {
			printf("%d %d\n", x[i], y[i]);
		}
	return 0;
}

