#include <stdio.h>

int fibo1(int n) {
	int f1 = 1;
	int f2 = 1;

	if (n == 1) {
		return f1;
	}
	else if (n == 2) {
		return f2;
	}
	else {
		int fn;

		for (int i = 3; i <= n; i++) {
			fn = f1 + f2;

			f1 = f2;
			f2 = fn;
		}
		return fn;
	}
}

int fibo2(int n) {
	if (n == 0) {
		return 0;
	}
	else if (n == 1) {
		return 1;
	}
	else {
		return fibo2(n - 1) + fibo2(n - 2);
	}
}

int main() {
	printf("N\tfibo1(¹İº¹)\tfibo2(Àç±Í)\n");

	for (int n = 1; n <= 45; n++) {
		int r1 = fibo1(n);
		int r2 = fibo2(n);

		printf("%d\t%d\t\t%d\n", n, r1, r2);
	}
	return 0;
}