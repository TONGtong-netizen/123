#include <stdio.h>
#include <string.h>

int main() {
	int n, i, j, k;

	char c;
	scanf("%c%d", &c, &n);
	char s[1000];
	scanf("%s", s);
	if (n == 0) {
		if (c >= 'a' && c <= 'z') {
			j = c - 32;
		} else
			j = c;
	} else {
		j = c;
	}
	int len = strlen(s);
	int num = 0;
	if (n == 0) {
		for (i = 0; i < len; i++) {
			if (s[i] == j || s[i] == (j + 32))
				num++;
		}
		printf("%d", num);
	} else {
		for (i = 0; i < len; i++) {
			if (s[i] == j)
				num++;
		}
		printf("%d", num);
	}
	return 0;
}