#include <stdio.h>

int main() {
	float a = 1.234;
	int b = 1;

	printf("%.2f\t", a);
	printf("%5.1f\t", a);
	printf("%05.2f\t", a);
	printf("%-05.2f\n", a);

	printf("%5d\t", b);
	printf("%05d\t", b);
	printf("%-5d\t", b);
	printf("%-05d\n",b);

	return 0;
}