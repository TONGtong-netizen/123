#include <stdio.h>
#include <string.h>

int main() {
	int i;
	char a[100];
	int b[129] = {0};
	fgets(a, 100, stdin);
	int len = strlen(a);
	for (i = 0; i < len; i++) {
		if (a[i] == '(' || a[i] == ')' || a[i] == '{' || a[i] == '}' || a[i] == '[' || a[i] == ']') {
			b[a[i]]++;
		}
		if (b[40] < b[41]) {
			printf("no");
			return 0;
		}
		if (b[91] < b[93]) {
			printf("no");
			return 0;
		}
		if (b[123] < b[125]) {
			printf("no");
			return 0;
		}
	}
	if (((b[41] == b[40]) && (b[91] == b[93]) && (b[123] == b[125])) )
		printf("yes");
	else
		printf("no");
	return 0;
}
