#include <stdio.h>

int main () {
    int n1;
    int n2;
    scanf("%d", &n1);
    scanf("%d", &n2);
    for (int i = n1 + 1; i < n2; i++) {
        printf("%d\n", i);
    } return 0;
}