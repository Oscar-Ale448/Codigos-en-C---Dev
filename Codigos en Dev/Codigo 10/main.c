#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numeroAleatorio, intento;
    int intentos = 0;

    srand(time(NULL));
    numeroAleatorio = rand() % 10 + 1;

    printf("Adivina un número entre 1 y 10\n");

    do {
        printf("Ingrese un número: ");
        scanf("%d", &intento);
        intentos++;

        if (intento < numeroAleatorio) {
            printf("Demasiado bajo. Intenta de nuevo.\n");
        } else if (intento > numeroAleatorio) {
            printf("Demasiado alto. Intenta de nuevo.\n");
        }
    } while (intento != numeroAleatorio);

    printf("¡Felicidades! Adivinaste el número en %d intentos.\n", intentos);

    return 0;
}

