#include <stdio.h>

int main() {
	int a = 5.5;
	double b = 10;
	int c = (int)5.5;
	double d = (double)10;
	int e = (int)d;
	double f = (double)c;

	printf("%d\n", a);
	printf("%.2f\n", b);
	printf("%d\n", c);
	printf("%.3f\n", d);
	printf("%d\n", e);
	printf("%.4f\n", f);

	return 0;
}