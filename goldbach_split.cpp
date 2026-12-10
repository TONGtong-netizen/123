#include <stdio.h>

long int num(long int n) {
	long int i, j, k;
	int flag1, flag2;
	for (i = 2; i < n; i++) {
		for (j = 2; j < i; j++) {
			if (i % j == 0)
				flag1 = 1;
		}
		for (j = 2; j < n - i; j++) {
			if ((n - i) % j == 0)
				flag2 = 1;
		}
		if (flag1 == 0 && flag2 == 0)
			return n - i;
		flag1 = 0;
		flag2 = 0;
	}
	return -1;
}

int main() {
	long int num(long int n);
	long int n, re;
	scanf("%ld", &n);
	re = num(n);
	printf("%ld %ld", n - re, re);
	return 0;
}
