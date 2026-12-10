#include <stdio.h>

int main() {
	int n, i, j, k;
	scanf("%d", &n);
	int ren = 0;
	int piao = 0;
	int cur;
	for (i = 0; i < n; i++) {
		scanf("%d", &cur);
		if (piao == 0) {
			ren = cur;
			piao = 1;
		}
		if (cur == ren)
			piao++;
		else
			piao--;
	}
	printf("%d", ren);
	return 0;
}