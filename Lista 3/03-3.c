#include <stdio.h>

int main() {
	short tempsnum = 49;
	short temps[tempsnum];
	short soma = 0;
	short tempsgrandes = 0;
	for (int i = 0; i <= tempsnum; i++) {
		printf("Insira uma temperatura de -100 a 100: \n");	
		scanf("%hd", &temps[i]);
		soma = temps[i] + soma;
	} float media = soma / tempsnum;
	for (int i = 0; i <= tempsnum; i++) {
		if (temps[i] > media) {
		tempsgrandes += 1;
		} 
	} printf("Número de temperaturas maiores que a média: %hd\n", tempsgrandes);
	return 0;
}
