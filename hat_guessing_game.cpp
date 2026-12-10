#include <stdio.h>

int main() {
	int n, i, k, j, num;
	int col[100];
	int bab[10][100];
	scanf("%d", &n);
	for (i = 0; i < n; i++) {
		scanf("%d", & col[i]);
	}
	scanf("%d", &k);
	for (i = 0; i < k; i++) {
		for (j = 0; j < n; j++) {
			scanf("%d", &bab[i][j]);
		}
	}
	int flag = 1, rig = 0;
	for (i = 0; i < k; i++) {
		flag = 1;
		rig = 0;
		for (j = 0; j < n; j++) {
			if ((bab[i][j] != col[j]) && (bab[i][j] != 0))
				flag = 0;
			if (bab[i][j] == col[j])
				rig = 1;
		}
		if (flag == 1 && rig == 1)
			printf("Da Jiang!!!\n");
		else
			printf("Ai Ya\n");
	}
	return 0;
}