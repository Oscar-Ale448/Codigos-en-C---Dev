#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int apuesta;
    printf("Ingrese la cantidad que desea apostar: ");
    scanf("%d", &apuesta);

    srand(time(NULL));
    if (rand() % 2 == 0) {
        printf("Ha salido cruz. Pierdes %d\n", apuesta);
    } else {
        printf("Ha salido cara. Ganas %d\n", apuesta * 2);
    }

    return 0;
}

