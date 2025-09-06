
#include. <stdio.h>

int main() {
    double base, resultado = 1;
    int exponente, i;

    // Pedimos la base al usuario
    printf("Ingresa la base: ");
    scanf("%lf", &base);

    // Pedimos el exponente (entero) al usuario
    printf("Ingresa el exponente (entero): ");
    scanf("%d", &exponente);

    // Cálculo de la potencia manualmente
    if (exponente > 0) {
        for (i = 0; i < exponente; i++) {
            resultado *= base;
        }
    } else if (exponente < 0) {
        for (i = 0; i < -exponente; i++) {
            resultado *= base;
        }
        resultado = 1 / resultado;
    } else {
        resultado = 1; // Cualquier número elevado a 0 es 1
    }

    // Mostramos el resultado
    printf("%.2lf elevado a %d es: %.5lf\n", base, exponente, resultado);

    return 0;
}
