#include <stdio.h>

int main() {
	int n, m, i, j;
	char op;
	int out = 0;
	scanf("%d%d %c", &n, &m, &op);


	if ( (m != 0) || ( (op != '%') && (op != '/'))) {
		switch (op) {
			case '+': {
				out = n + m;
				break;
			}
			case '-': {
				out = n - m;
				break;
			}
			case '*': {
				out = n * m;
				break;
			}
			case '/': {
				out = n / m;
				break;
			}
			case '%': {
				out = n % m;
				break;
			}
			default:
				printf("15416");
		}
		printf("%d", out);
		return 0;
	}

	else
		printf("error");
	return 0;
}