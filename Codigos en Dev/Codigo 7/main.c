#include <stdio.h>

int main() {
    float nota;

    printf("Ingrese la nota del examen (0-10): ");
    scanf("%f", &nota);

    if (nota < 0 || nota > 10) {
        printf("Nota inválida.\n");
    } else if (nota < 5) {
        printf("Suspenso\n");
    } else if (nota < 7) {
        printf("Aprobado\n");
    } else if (nota < 9) {
        printf("Notable\n");
    } else if (nota < 10) {
        printf("Sobresaliente\n");
    } else {
        printf("Matrícula de honor\n");
    }

    return 0;
}

