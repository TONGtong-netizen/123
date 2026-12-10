#include <stdio.h>

int main() {
	int st, sp;
	int i, k, j;
	scanf("%d%d", &st, &sp);
	int max, min;
	if (st < sp) {
		max = sp;
		min = st;
		printf("Go %d ", max - min + 1);
	} else {
		max = st;
		min = sp;
		printf("Back %d ", max - min + 1);
	}
	int ti = 0;
	int ma = 65;
	int sum = 0;
	int t;
	int num;
	int flag;
	int da = 0;
	for (i = min; i <= max; i++) {
		t = i;
		flag = 0;
		for (; t;) {
			num = t % 10;
			t /= 10;
			sum += num;
			if (num == 3)
				flag = 1;
		}
		if (flag == 1 || sum % 3 == 0) {
			ti += 10;
			ma += 24;
			da++;
		} else {
			ti += 2;
			ma += 5;
		}
		sum = 0;
	}

	printf( "%d %d %d", da, ma, ti);
	return 0;
}