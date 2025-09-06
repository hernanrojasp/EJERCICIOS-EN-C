#include <stdio.h>
#include <ctype.h> // Para funciones como isalpha, isupper, tolower

int main() {
    char letra;

    printf("Ingresa una letra: ");
    scanf(" %c", &letra);

    // Verificamos si es una letra
    if (isalpha(letra)) {
        // Si es mayúscula, la convertimos a minúscula
        if (isupper(letra)) {
            char minuscula = tolower(letra);
            printf("La letra minuscula es: %c\n", minuscula);
        } else {
            printf("La letra ya es minuscula: %c\n", letra);
        }
    } else {
        printf("'%c' no es una letra del alfabeto.\n", letra);
    }

    return 0;
}
