#include <stdio.h>

int main(void) {
	int a = 0;
	int b = 0;
	scanf("%d", &a);
	scanf("%d", &b);
	printf("A: %d\nB: %d\n", a, b);
	if (a >= b) {
		int* apont = &a;
		*apont += (-50);
	} else {
		int* bpont = &b;
		*bpont += (-50);
	} printf("A: %d\nB: %d\n", a, b);
	return 0;
}
