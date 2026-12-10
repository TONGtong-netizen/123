#include <stdio.h>
#include <string.h>

int main() {
	int n, i, j, k;
	char a[1008];
	scanf("%s", a);
	n = strlen(a);
	char max, cur;
	int len = 1;
	int maxlen = 0;
	cur = a[0];
	for (i = 0; i < n; i++) {
		if (a[i] == a[i + 1]) {
			len++;
		}
		if (a[i] != a[i + 1] || i + 1 == n - 1) {
			if (len > maxlen) {
				maxlen = len;
				max = cur;
			}
			len = 1;
			cur = a[i + 1] ;
		}
	}

	printf("%c %d", max, maxlen);

	return 0;
}