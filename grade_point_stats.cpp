#include <stdio.h>

int main() {
	int n, i, j, k;
	scanf("%d", & n);
	int num = 0;
	int sum = 0;
	int num1 = 0;
	int num2 = 0;
	int num3 = 0;
	int num4 = 0;
	int num5 = 0;
	char m;
	for (i = 0; i < n; i++) {
		scanf(" %c", &m);
		switch (m) {
			case ('A'): {
				sum += 5;
				num1++;
				break;
			}
			case ('B'): {
				sum += 4;
				num2++;
				break;
			}
			case ('C'): {
				sum += 3;
				num3++;
				break;
			}
			case ('D'): {
				sum += 2;
				num4++;
				break;
			}
			case ('E'): {
				sum += 1;
				num5++;
				break;
			}
		}
	}
	printf("%d ", num1);
	printf("%d ", num2);
	printf("%d ", num3);
	printf("%d ", num4);
	printf("%d", num5);
	printf("\n");
	printf("%d", sum);
	return 0;
}