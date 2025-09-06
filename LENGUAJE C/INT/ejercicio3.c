
#include. <stdio.h>

int main() {
    // Usamos un ciclo for para contar del 1 al 100
    for (int i = 1; i <= 100; i++) {
        if (i % 2 == 0) { // Verificamos si el número es par
            printf("%d\n", i); // Imprimimos el número si es par
        }
    }

    return 0;
}
