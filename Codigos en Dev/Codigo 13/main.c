#include <stdio.h>

int main() {
    int numero;
    int positivos = 0;
    int negativos = 0;

    printf("Ingrese números (0 para terminar):\n");

    while (1) {
        scanf("%d", &numero);

        if (numero == 0) {
            break;
        } else if (numero > 0) {
            positivos++;
        } else {
            negativos++;
        }
    }

    printf("Números positivos: %d\n", positivos);
    printf("Números negativos: %d\n", negativos);

    return 0;
}

