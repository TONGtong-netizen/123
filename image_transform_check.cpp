#include <stdio.h>

int main() {
	int  k, n, x, y;
	int a[109][109];
	int b[109][109];
	scanf("%d", &n);

	for (x = 0; x < n; x++) {
		for (y = 0; y < n; y++) {
			scanf("%d", &a[x][y]);

		}
	}
	for (x = 0; x < n; x++) {
		for (y = 0; y < n; y++) {
			scanf("%d", &b[x][y]);

		}
	}
	int flag = 0;
	for (x = 0; x < n; x++) {
		for (y = 0; y < n; y++) {
			if (a[x][y] != b[x][y])
				flag = 1;
		}

	}
	if (flag == 0)
		printf("0 ");

	flag = 0;
	for (x = 0; x < n - 1; x++) {
		for (y = 0; y < n - 1; y++) {
			if (a[x][y] != b[x + 1][y + 1])
				flag = 1;
		}

	}
	if (flag == 0)
		printf("1 ");
	flag = 0;
	for (x = 0; x < n; x++) {
		for (y = 0; y < n; y++) {
			if (a[x][y] != b[y][n - 1 - x])
				flag = 1;
		}

	}
	if (flag == 0)
		printf("2 ");
	flag = 0;
	for (x = 0; x < n; x++) {
		for (y = 0; y < n; y++) {
			if (a[x][y] != b[n - 1 - x][n - 1 - y])
				flag = 1;
		}

	}
	if (flag == 0)
		printf("3 ");
	flag = 0;
	for (x = 0; x < n; x++) {
		for (y = 0; y < n; y++) {
			if (a[x][y] != b[n - 1 - y][x])
				flag = 1;
		}

	}
	if (flag == 0)
		printf("4 ");
	flag = 0;
	for (x = 0; x < n; x++) {
		for (y = 0; y < n; y++) {
			if (a[x][y] != b[x][n - 1 - y])
				flag = 1;
		}

	}
	if (flag == 0)
		printf("5 ");
	flag = 0;
	for (x = 0; x < n; x++) {
		for (y = 0; y < n; y++) {
			if (a[x][y] != b[n - 1 - x][y])
				flag = 1;
		}

	}
	if (flag == 0)
		printf("6 ");

	return 0;
}