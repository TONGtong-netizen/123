#include <stdio.h>
int m[100009];
int n[100009];
int d[200009];

int main() {
	int  i, j, k;
	int a, b;
	scanf("%d%d", &a, &b);

	for (i = 0; i < a; i++) {
		scanf("%d", &m[i]);
	}
	j = 0;
	k = 0;
	for (i = 0; i < b; i++) {
		scanf("%d", &n[i]);
	}

	for (i = 0; j < a && k < b; i++) {
		if (m[j] >= n[k]) {
			d[i] = n[k];
			k++;
		} else if (m[j] < n[k]) {
			d[i] = m[j];
			j++;
		}
	}
	if (k == b && i < a + b) {
		for (; i < a + b; i++) {
			d[i] = m[j];
			j++;
		}
	} else if (j == a && i < a + b) {
		for (; i < a + b; i++) {
			d[i] = n[k];
			k++;
		}
	}
	for (i = 0; i < a + b - 1; i++) {
		printf("%d ", d[i]);
	}
	printf("%d", d[a + b - 1]);
	return 0;
}