#include <stdio.h>

int fib(int n);              /* Function declaration: computes the n-th term only, no array */

int main(void) {
	int n, i;
	scanf("%d", &n);
	for (i = 1; i <= n; i++) {
		printf("%d", fib(i));          /* Request one term at a time */
		if (i < n)
			printf(" ");        /* Space between numbers, none at the end */
	}
	printf("\n");
	return 0;
}

int fib(int n) {
	if (n == 1 || n == 2)
		return 1;    /* Base case */
	return fib(n - 1) + fib(n - 2);    /* Recursive step */
}