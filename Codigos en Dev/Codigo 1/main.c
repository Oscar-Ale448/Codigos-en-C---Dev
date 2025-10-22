#include <stdio.h>

void AreaCuadrado () { 
    float lado, area;
    printf("Ingrese el valor del lado del cuadrado: ");
    scanf("%f", &lado);
    area = lado * lado;
    printf("El area del cuadrado es: %.2f\n", area);

}

void AreaTriangulo () {
    float base, altura, area;
    printf("Ingrese el valor de la base del triangulo: ");
    scanf("%f", &base);
    printf("Ingrese el valor de la altura del triangulo: ");
    scanf("%f", &altura);
    area = (base * altura) / 2;
    printf("El area del triangulo es: %.2f\n", area);

}

void AreaRectangulo () {
    float base, altura, area;
    printf("Ingrese el valor de la base del rectangulo: ");
    scanf("%f", &base);
    printf("Ingrese el valor de la altura del rectangulo: ");
    scanf("%f", &altura);
    area = base * altura;
    printf("El area del rectangulo es: %.2f\n", area);

}

void AreaCirculo () {
    float radio, area;
    const float PI = 3.1416;
    printf("Ingrese el valor del radio del circulo: ");
    scanf("%f", &radio);
    area = PI * radio * radio;
    printf("El area del circulo es: %.2f\n", area);

}

int main () {

    do {

        printf("Menu Geometrico");
        printf("\n1. Calcular area de un circulo");
        printf("\n2. Calcular area de un rectangulo");
        printf("\n3. calcular area de un cuadrado");
        printf("\n4. calcular area de un triangulo");
        printf("\n5. salir del sistema");

        int opcion;
        printf("\nIngrese una opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                AreaCirculo();
                break;
            case 2:
                AreaRectangulo();
                break;
            case 3:
                AreaCuadrado();
                break;
            case 4:
                AreaTriangulo();
                break;
            case 5:
                printf("Saliendo del programa...\n");
                return 0;
            default:
                printf("Opcion no valida\n");
        }


    }    while (1);
    return 0;
}
