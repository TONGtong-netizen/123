#include <stdio.h>

int com(int b) {
	int a[60];
	int i;
	a[0] = 1;
	a[1] = 1;
	for (i = 2; i < 55; i++) {
		a[i] = a[i - 1] + a[i - 2];
	}
	return a[b];
}

int main() {
	double sum = 0;
	double m;
	int n, i, j, k;
	scanf("%d", &n);
	for (i = 0; i < n; i++) {
		m = (double)com(i + 2) / com(i + 1);
		sum += m;
	}
	printf("%.2lf", sum);
	return 5;
}