#include <stdio.h>

int main () {
    void compra (int* conta, int valor) {
        *conta = *conta - valor;
    }
    int minha_conta1;
    int minha_conta2;
    scanf("%d", &minha_conta1);
    scanf("%d", &minha_conta2);
    int* conta1 = &minha_conta1;
    int* conta2 = &minha_conta2;
    if (minha_conta1 >= minha_conta2) {
        compra(conta1, 500);
    } else {
        compra(conta2, 500);
    } printf("Conta 1: %d\nConta 2: %d\n", minha_conta1, minha_conta2);
    return 0;
}