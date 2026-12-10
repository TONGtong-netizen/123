

int function(int a, int b) {
	int i;
	int t;
	int m;
	int sum, count;
	int sum1;
	int x, j;
	int y = 0;
	int w;
	if (b < a) {
		w = b;
		b = a;
		a = w;
	}
	for (i = a; i <= b; i++) {
		count = 0;
		sum = 0;
		t = i;
		m = i;
		while (t) {
			t /= 10;
			count++;
		}
		while (m) {
			sum1 = 1;
			x = m % 10;
			m /= 10;
			for (j = 0; j < count; j++) {
				sum1 *= x;
			}
			sum += sum1;
		}
		if (sum == i && (i >= 10)) {
			y++;
		}
	}


	return y;
}


