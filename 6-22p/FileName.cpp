#include <stdio.h>
#include <ctype.h>

int main() {
	char ch;
	int a = 0;
	char b = '\0';

	if (scanf_s(" %c", &ch) == 1) {
		if (isdigit((unsigned char)ch)) {
			a = ch - '0'; //문자5->숫자5
		}
		else {
			b = ch;
		}
	}
	
	printf("a = % d, b = % c\n", a, b);
	
	return 0;
}
