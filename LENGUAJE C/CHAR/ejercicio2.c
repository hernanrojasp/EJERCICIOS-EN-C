#include <stdio.h>
#include <ctype.h>

int main() {
    char c;
    printf("Ingresa un caracter: ");
    scanf(" %c", &c);

    if (isalpha(c)) {
        c = tolower(c);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            printf("Es una vocal.\n");
        else
            printf("Es una consonante.\n");
    } else {
        printf("No es una letra.\n");
    }

    return 0;
}
