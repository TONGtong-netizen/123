#include <stdio.h>

int main() {
	int n, i, j;
	int a[101][101] = {0};
	int b[101];
	scanf("%d", &n);
	for (i = 0; i < n; i++) {
		scanf("%d", &b[i]);
		b[i] *= 8;
	}

	int r = 1;
	int t = -1;
	for (i = 0; i < 80; i++) {
		for (j = 0; j < n; j++) {
			if (i < b[j] && t == j) {
				r++;
				a[i][j] = r;
				r++;
			} else if (i < b[j] && t != j) {
				a[i][j] = r;
				t = j;
				r++;
			}
		}
	}

	for (i = 0; i < n; i++) {
		printf("#%d\n", i + 1);
		for (j = 0; j < b[i]; j++) {
			if (j % 8 == 0) {
				printf("%d", a[j][i]);
			} else {
				printf(" %d", a[j][i]);
			}
			if (j % 8 == 7) {
				printf("\n");
			}
		}
	}
	return 0;
}
