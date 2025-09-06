 # include. <stdio.h>

int main() {
    int n = 20;        // Número de términos a usar
    double e = 1.0;    // Comenzamos con el primer término (1/0! = 1)
    double factorial = 1.0;

    // Serie de Taylor: e = 1 + 1/1! + 1/2! + 1/3! + ...
    for (int i = 1; i <= n; i++) {
        factorial *= i;      // Calcula el factorial de i
        e += 1.0 / factorial; // Suma el término correspondiente
    }

    printf("El valor aproximado de e usando %d terminos es: %.15f\n", n, e);

    return 0;
}
