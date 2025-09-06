
#include. <stdio.h>

int main() {
    int cantidad;
    double numero, suma = 0.0;
    double maximo, minimo;

    // Pedimos al usuario la cantidad de números
    printf("¿Cuántos números deseas ingresar? ");
    scanf("%d", &cantidad);

    if (cantidad <= 0) {
        printf("Cantidad inválida. Debe ser un número positivo.\n");
        return 1; // Salir con error
    }

    // Pedimos el primer número para inicializar máximo y mínimo
    printf("Ingresa el número 1: ");
    scanf("%lf", &numero);
    suma = numero;
    maximo = numero;
    minimo = numero;

    // Leemos el resto de los números
    for (int i = 2; i <= cantidad; i++) {
        printf("Ingresa el número %d: ", i);
        scanf("%lf", &numero);
        suma += numero;

        if (numero > maximo) {
            maximo = numero;
        }
        if (numero < minimo) {
            minimo = numero;
        }
    }

    // Calculamos el promedio
    double promedio = suma / cantidad;

    // Mostramos resultados
    printf("\nResultados:\n");
    printf("Suma: %.2lf\n", suma);
    printf("Promedio: %.2lf\n", promedio);
    printf("Número máximo: %.2lf\n", maximo);
    printf("Número mínimo: %.2lf\n", minimo);

    return 0;
}
