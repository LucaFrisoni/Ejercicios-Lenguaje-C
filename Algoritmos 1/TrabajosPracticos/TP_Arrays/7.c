// 7) Dado un vector a ordenado ascendente de longitud ml y un elemento p del
// mismo tipo que los elementos del vector, insertar p en el vector a de modo
// que siga ordenado. Validar previamente que en el vector haya espacio libre para guardar el nuevo dato.
// Se solicita resolver lo solicitado recorriendo una sola vez el vector y sin utilizar un arreglo auxiliar.
// Ejemplo:
// nuevo elemento p=14
#include <stdio.h>
#define MAX 20

void entrada_p(int a[], int *ml, int max)
{
    int n = 0;
    int i = *ml - 1;
    if (*ml > max)
    {
        printf("No hay espacio disponible en el vector.\n");
        return;
    }

    printf("Ingrese el numero entero que desea añadir:\n");
    scanf("%d", &n);

    while (i >= 0 && a[i] > n)
    {
        a[i + 1] = a[i]; // Corro el elemento a la derecha
        i--;
    }
    a[i + 1] = n;
    *ml += 1;
}

void imprimiendo_V(int vector[], int tamaño)
{
    int i = 0;

    for (i; i < tamaño; i++)
    {
        printf("En la posicion %d se encuentra el número: %d\n", i + 1, vector[i]);
    }
}

int main()
{
    int a[MAX] = {10, 20, 30};
    int ml = 3;
    entrada_p(a, &ml, MAX);
    imprimiendo_V(a, ml);
    return 0;
}