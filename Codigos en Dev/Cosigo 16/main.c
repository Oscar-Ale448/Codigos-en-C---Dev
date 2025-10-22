#include <stdio.h>

int main() {
    int n, m, pares = 0;

    printf("Ingrese el valor de N: ");
    scanf("%d", &n);
    printf("Ingrese el valor de M (mayor que N): ");
    scanf("%d", &m);

    if (m <= n) {
        printf("Error: M debe ser mayor que N.\n");
        return 1;
    }

    printf("Números pares entre %d y %d:\n", n, m);
int i;
    for ( n + 1; i < m; i++) {
        if (i % 2 == 0) {
            printf("%d\n", i);
            pares++;
            if (pares == 3) {
                break;
            }
        }
    }

    if (pares == 0) {
        printf("No hay números pares entre los valores ingresados.\n");
    } else if (pares < 3) {
        printf("No hay tres números pares entre los valores ingresados.\n");
    }

    return 0;
}

