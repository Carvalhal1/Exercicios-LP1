#include <stdio.h>

int main() {
	int eh_primo(int n) {
		if (n < 2) {
			return 0;
		}for (int i = 2; i < n; i++) {
			if (n % i == 0) {
				return 0;
			} 
		} return 1;
	} int todos_os_primos(int max) {
		for (int i = 1; i <= max; i++) {
			if (eh_primo(i) == 1) {
				printf("%d\n", i);
			}
		}
	} int num;
	scanf("%d", &num);
	todos_os_primos(num);
	return 0;
}
