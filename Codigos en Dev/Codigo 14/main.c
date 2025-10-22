#include <stdio.h>

int main() {
    float numero, suma = 0;
    int cantidad = 0;

    printf("Ingrese números positivos (número negativo para terminar):\n");

    while (scanf("%f", &numero) == 1 && numero >= 0) {
        suma += numero;
        cantidad++;
    }

    if (cantidad > 0) {
        printf("Promedio: %.2f\n", suma / cantidad);
    } else {
        printf("No se ingresaron números positivos.\n");
    }

    return 0;
}

