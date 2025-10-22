#include <stdio.h>
#include <stdio.h>

int main() {
    char producto[50];
    float precio;
    int unidades;

    printf("Ingrese el nombre del producto: ");
    scanf("%s", producto);
    printf("Ingrese el precio por unidad: ");
    scanf("%f", &precio);
    printf("Ingrese el número de unidades: ");
    scanf("%d", &unidades);

    float total = precio * unidades;

    printf("\nResumen de la venta:\n");
    printf("Producto: %s\n", producto);
    printf("Unidades vendidas: %d\n", unidades);
    printf("Precio total: %.2f\n", total);

return 0;

}

