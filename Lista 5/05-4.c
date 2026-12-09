#include <stdio.h>

int main () {
    int x = 10;
    int y = 20;
    int* p1 = &x;
    int* p2 = &y;
    void troca(int* pont1, int* pont2) {
        int temp = *pont1;
        *pont1 = *pont2;
        *pont2 = temp;
    } troca (p1, p2);
    printf("X: %d\nY:%d\n", x, y);
    return 0;
}