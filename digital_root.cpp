#include <stdio.h>

int yu(int n) {
	int sum = 0;
	while (n) {
		sum += (n % 10);
		n /= 10;
	}

	return sum;
}

int main() {
	int n, i, j, k;
	scanf("%d", &n);
	while (1) {
		if (yu(n) <= 9) {
			printf("%d", yu(n));
			return 0;
		} else {
			n = yu(n);
		}
	}
	return 0;
}