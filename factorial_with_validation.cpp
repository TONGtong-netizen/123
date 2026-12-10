#include <stdio.h>

void printFactorial(int n);


int main() {
	int n;

	scanf("%d", &n);
	printFactorial(n);

	return 0;
}

void printFactorial(int n) {
	long long sum = 1;
	for (int i = 1; i <= n; i++) {
		sum *= i;
	}
	if (n < 0 || n > 1000) {
		printf("Invalid input");
	}

	else {
		printf("%llu", sum);
	}

}
