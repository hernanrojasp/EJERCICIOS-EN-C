
#include. <stdio.h>

int main() {
    char caracter;

    // Pedimos al usuario que ingrese un carácter
    printf("Ingresa un caracter: ");
    scanf(" %c", &caracter); // Espacio antes de %c para ignorar espacios o saltos de línea

    // Verificamos si es una letra (mayúscula o minúscula)
    if ((caracter >= 'A' && caracter <= 'Z') || (caracter >= 'a' && caracter <= 'z')) {
        printf("El caracter '%c' es una letra del alfabeto.\n", caracter);
    } else {
        printf("El caracter '%c' NO es una letra del alfabeto.\n", caracter);
    }

    return 0;
}
