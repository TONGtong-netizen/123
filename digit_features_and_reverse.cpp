#include <stdio.h>

int main() {
	int n, i, j, k;
	int a[11];
	scanf("%d", &n);
	int num = 0;
	if (n == 0) {
		a[0] = 0;
		i = 1;
	} else {
		for (i = 0; n; i++) {
			a[i] = n % 10;
			n /= 10;
			num = num * 10 + a[i] ;
		}
	}


	int max = a[0];
	int min = a[0];
	int sum = 0;
	for (j = 0; j < i; j++) {
		if (a[j] > max)
			max = a[j];
		if (a[j] < min)
			min = a[j];
		sum += a[j];
	}
	printf("%d %d\n", i, num );
	printf("%d %d %d", max, min, sum);
	return 0;
}