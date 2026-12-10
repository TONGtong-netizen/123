#include <stdio.h>

int main() {
	int n, i, j, k, m;
	char b;
	scanf("%d %c", &n, &b);
	int t = n;
	int ge, sh;
	sh = t % 2;
	t /= 2;
	ge = t % 2;

	if (ge == 0 && sh == 0) {
		printf("%d %d ", ge, sh);
		printf("Keep %c %c", b, b);
	}
	if (ge == 0 && sh == 1) {
		printf("%d %d ", ge, sh);
		printf("Reset %c 0", b);

	}
	if (ge == 1 && sh == 0) {
		printf("%d %d ", ge, sh);
		printf("Setup %c 1", b);
	}
	if (ge == 1 && sh == 1) {
		printf("%d %d ", ge, sh);
		printf("Invert %c", b);
		if (b == '0') {
			printf(" 1");
		} else if (b == '1')
			printf(" 0");
		else
			printf(" %c", b);
	}
	return 0;
}