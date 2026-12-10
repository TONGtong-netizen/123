#include <stdio.h>

#define MAXM 105
#define MAXN 105

int main(void) {
	int i, j, m, n;
	int max, min;
	int maxi, maxj, mini, minj;
	int a[MAXM][MAXN];

	/* 1. Read m and n first, then decide the matrix size */
	if (scanf("%d%d", &m, &n) != 2) return 0;
	if (m <= 0 || n <= 0 || m > MAXM || n > MAXN) return 0;

	/* 2. m rows, n columns */
	for (i = 0; i < m; ++i) {
		for (j = 0; j < n; ++j) {
			if (scanf("%d", &a[i][j]) != 1) return 0;
		}
	}

	/* 3. Start comparing from a[0][0]; positions must be initialized too */
	max = min = a[0][0];
	maxi = maxj = mini = minj = 0;

	for (i = 0; i < m; ++i) {
		for (j = 0; j < n; ++j) {
			if (a[i][j] > max) {
				max = a[i][j];
				maxi = i;
				maxj = j;
			}
			if (a[i][j] < min) {
				min = a[i][j];
				mini = i;
				minj = j;
			}
		}
	}

	printf("max %d %d %d\n", max, maxi + 1, maxj + 1);
	printf("min %d %d %d\n", min, mini + 1, minj + 1);

	/* 4. Local maximum: greater than up, down, left and right (the fourth condition was reversed before) */
	{
		int flag = 0;
		for (i = 1; i < m - 1; ++i) {
			for (j = 1; j < n - 1; ++j) {
				if (a[i][j] > a[i][j + 1] && a[i][j] > a[i][j - 1]
				        && a[i][j] > a[i + 1][j] && a[i][j] > a[i - 1][j]) {
					printf("Local Max %d %d %d\n", a[i][j], i + 1, j + 1);
					flag = 1;
				}
			}
		}
		if (flag == 0) printf("None %d %d\n", m, n);
	}

	return 0;
}
