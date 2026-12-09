#include <stdio.h>

int main () {
    void compra (int* conta, int valor) {
        *conta = *conta - valor;
    }
    int minha_conta1;
    int minha_conta2;
    int compras[] = {100, 50, 80, 30, 20};
    scanf("%d", &minha_conta1);
    scanf("%d", &minha_conta2);
    int* conta1 = &minha_conta1;
    int* conta2 = &minha_conta2;
    for (int i = 0; i <= 4; i++) {
        if (minha_conta1 >= minha_conta2) {
            compra(conta1, compras[i]);
        } else {
            compra(conta2, compras[i]);
        } printf("Conta 1: %d\nConta 2: %d\n", minha_conta1, minha_conta2);
    }return 0;
}