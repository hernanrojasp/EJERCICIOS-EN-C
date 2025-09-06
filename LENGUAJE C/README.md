
#LENGUAJE EN C

## # Estructuras de Datos en C

Contiene ejemplos y ejercicios para conocer y practicar el uso de las principales estructuras de datos del lenguaje C.

## Carpetas incluidas
- **int/**: Números enteros.
- **char/**: Caracteres individuales.
- **double/**: Números reales de doble precisión.


 contiene:
- Un archivo `README.md` explicando el tipo de dato y proponiendo 3 ejercicios.
- Un archivo de ejemplo en C mostrando el uso básico del tipo de dato.


---


---

## Formatos de impresión en C

Cuando uses la función `printf` en C, puedes mostrar diferentes tipos de datos usando los siguientes formatos:

- `%c`: Imprime un solo carácter (`char`).
- `%d`: Imprime un número entero (`int`, `short`).
- `%.10f`: Imprime un número de punto flotante con 10 decimales (útil para `float` o `double`).


Ejemplo:

```c
char letra = 'A';
int numero = 5;
double grande = 2.7182818284;


printf("Letra: %c\n", letra);
printf("Entero: %d\n", numero);
printf("Decimal: %f\n", decimal);
printf("Double con 10 decimales: %.10f\n", grande);

```

---
