#include <stdio.h>
#include <string.h>

int main() {
	int n, i, j, k;
	char a[1009];
	char b[1009];
	int a1[30] = {0};
	int b1[30] = {0};
	scanf("%s%s", a, b);
	n = strlen(a);
	for (i = 0; i < n; i++) {
		a1[a[i] - 'a' + 1]++;
	}
	n = strlen(b);
	for (i = 0; i < n; i++) {
		b1[b[i] - 'a' + 1]++;
	}
	int flag = 0;
	for (i = 0; i < 25; i++) {
		if (a1[i] != b1[i])
			flag = 1;
	}
	if (flag == 0)
		printf("YES");
	else
		printf("NO");
	return 0;
}