
#include. <stdio.h>

int main() {
    int numero1, numero2, producto;

    // Pedimos al usuario que ingrese el primer número entero
    printf("Ingresa el primer numero entero: ");
    scanf("%d", &numero1);

    // Pedimos al usuario que ingrese el segundo número entero
    printf("Ingresa el segundo numero entero: ");
    scanf("%d", &numero2);

    // Calculamos el producto de los dos números
    producto = numero1 * numero2;

    // Mostramos el resultado
    printf("El producto de %d y %d es: %d\n", numero1, numero2, producto);

    return 0;
}
