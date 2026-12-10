#include <stdio.h>

int main() {
	int n, i, j, k;
	int t = 0;
	int num;
	scanf("%d", &n);
	for (i = 0; i < n; i++) {
		scanf("%d", &num);
		t ^= num;
	}
	printf("%d", t);
	return 0;
}