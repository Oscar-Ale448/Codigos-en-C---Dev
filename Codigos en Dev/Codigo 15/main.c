#include <stdio.h>

int main() {
    int numero, i;
    int esPrimo = 1;

    printf("Ingrese un número: ");
    scanf("%d", &numero);

    if (numero <= 1) {
        esPrimo = 0;
    } else {
        for (i = 2; i < numero; i++) {
            if (numero % i == 0) {
                esPrimo = 0;
                break;
            }
        }
    }

    if (esPrimo) {
        printf("%d es un número primo.\n", numero);
    } else {
        printf("%d no es un número primo.\n", numero);
    }

    return 0;
}

