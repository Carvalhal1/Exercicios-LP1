#include <stdio.h>

int main() {
	int eh_primo(int n) {
		for (int i = 2; i <= n; i++) {
			if (n % i == 0 || n < i) {
				return 0;
			} 
		} return 1;
	} int num = 0;
	scanf("%d", &num);
	int N = eh_primo(num);
	printf("%d\n", N);
	return 0;
}
