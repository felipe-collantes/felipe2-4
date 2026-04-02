#include <stdio.h>

int main() {
    // Declaración de variables según el ejemplo (A[50] define un máximo de 50 elementos)
    int n, i;
    int A[50];

    // Modificación: Validación para asegurar que n > 0
    do {
        printf("Ingrese el número de elementos del vector (n > 0): ");
        scanf("%d", &n);
        
        if (n <= 0) {
            printf("Error: El valor de n debe ser mayor a cero.\n");
        }
        if (n > 50) {
            printf("Error: El máximo de elementos permitido es 50.\n");
            n = 0; // Reiniciamos n para que repita el bucle
        }
    } while (n <= 0);

    // Ciclo repetitivo que lee los elementos del vector
    printf("\n--- Lectura de datos ---\n");
    for (i = 0; i < n; i++) {
        printf("Ingrese el elemento A[%d]: ", i + 1);
        scanf("%d", &A[i]);
    }

    // Ciclo repetitivo que escribe los elementos del vector
    printf("\n--- Impresión de datos ---\n");
    for (i = 0; i < n; i++) {
        printf("A[%d] = %d\n", i + 1, A[i]);
    }

    return 0;
}