#include <stdio.h>

int main() {
    int a, b, c;

    printf("Ingrese el primer número: ");
    scanf("%d", &a);
    printf("Ingrese el segundo número: ");
    scanf("%d", &b);
    printf("Ingrese el tercer número: ");
    scanf("%d", &c);

    int max = (a > b) ? (a > c ? a : c) : (b > c ? b : c);
    int min = (a < b) ? (a < c ? a : c) : (b < c ? b : c);

    printf("Máximo: %d\n", max);
    printf("Mínimo: %d\n", min);

    return 0;
}

