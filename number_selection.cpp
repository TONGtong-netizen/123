#include <stdio.h>

int main() {
	int i, k, j, n;
	int r, t, num;
	scanf("%d", &n);
	int a[55];
	int max = -1;
	int rmax;
	for (i = 0; i < n; i++) {
		scanf("%d", &a[i]);
		t = a[i];
		r = a[i];
		num = 0;
		while (t) {
			num += t % 10;
			t /= 10;
		}
		if ((num > max) || (num == max && r > rmax)) {
			max = num;
			rmax = r;
		}
	}
	printf("%d", rmax);
	return 0;
}