#include <stdio.h>
#include <string.h>

int main() {
	int n, i, k, j;
	char s[100];
	fgets(s, 51, stdin);
	printf("%s  ", s);
	n = strlen(s);
	int count = 0;
	int flag = 0;
	for (i = 0; i < n; i++) {
		if (s[i] >= 48 && s[i] <= 57) {
			count += s[i] - 48;
			flag = 1;
		}
		if (s[i] == 'a' || s[i] == 'A' )
			count += 10;
		if (s[i] == 'b' || s[i] == 'B')
			count += 11;
		if (s[i] == 'c' || s[i] == 'C')
			count += 12;
		if (s[i] == 'd' || s[i] == 'D')
			count += 13;
		if (s[i] == 'e' || s[i] == 'E')
			count += 14;
		if (s[i] == 'f' || s[i] == 'F')
			count += 15;
	}
	if (!count && flag == 0) {
		printf("-1 %s", s);
	} else
		printf("%d", count);
	return 0;
}