#include <stdio.h>

int itoa(int n) {
	char m = n + '0';
	return m;

}

int main() {
	int n, i, j, k;
	scanf("%d", &n);
	if (n == 0) {
		printf("0");
		return 0;
	}
	if (n > 0) {
		char b[100] = {0};
		int m;
		for (i = 0; n; i++) {
			m = n % 10;
			n /= 10;
			b[i] = itoa(m);
		}
		for (j = i - 1; j >= 0; j--) {
			printf("%c", b[j]);
		}
	}
	if (n < 0) {
		n = -n;
		char b[100] = {0};
		int m;
		for (i = 0; n; i++) {
			m = n % 10;
			n /= 10;
			b[i] = itoa(m);
		}
		printf("-");
		for (j = i - 1; j >= 0; j--) {
			printf("%c", b[j]);
		}
	}

	return 0;
}