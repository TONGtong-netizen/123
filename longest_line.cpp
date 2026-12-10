#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
	int n, i, j, k;
	char a[209] = {0};
	char b[209] = {0};
	int max = 0;
	int m;
	char c[] = "***end***";
	for (i = 0; i < 201; i++) {
		gets(a);
		if (strcmp(c, a) == 0) {
			break;
		}
		m = strlen(a);
		if (m > max) {
			max = m;
			strcpy(b, a);
		}
	}
	printf("%d\n", max);
	puts(b);
	return 0;
}