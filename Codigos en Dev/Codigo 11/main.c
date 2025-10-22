#include <stdio.h>

int main() {
    char contrasena[] = "mi_contrasena";
    char intento[20];
    int intentos = 0;

    while (intentos < 3) {
        printf("Ingrese la contraseña: ");
        scanf("%s", intento);

        if (strcmp(intento, contrasena) == 0) {
            printf("Contraseña Correcta\n");
            return 0;
        } else {
            printf("Lo siento, contraseña equivocada\n");
            intentos++;
        }
    }

    printf("Número máximo de intentos alcanzado\n");
    return 0;
}

